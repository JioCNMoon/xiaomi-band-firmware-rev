// FUN_0c816c24 @ 0xc816c24  (thumb)

void FUN_0c816c24(void)

{
  code *UNRECOVERED_JUMPTABLE_00;
  undefined2 auStack_e0 [2];
  undefined1 auStack_dc [2];
  undefined2 uStack_da;
  undefined2 uStack_d6;
  undefined1 uStack_d4;
  
  if (cRam20115140 != '\0') {
    cRam20115140 = '\0';
    FUN_0ca4ef40(6,0,0x2ccae2c0,0x2ccc1534,0x2ccae2f8);
    func_0x0c596e18(auStack_dc,0,0xcc);
    auStack_dc[0] = 6;
    uStack_da = 8;
    auStack_e0[0] = 1;
    uStack_d6 = 2;
    uStack_d4 = uRam20115158;
    FUN_0c8176d4(9,auStack_e0);
    FUN_0c8ee76c(auStack_dc,0,0);
    if (piRam201150d8 != (int *)0x0) {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piRam201150d8 + 8);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0xc816a65) {
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)piRam201150d8[1] + 8);
        if (UNRECOVERED_JUMPTABLE_00 != (code *)0xc816a65) {
                    /* WARNING: Could not recover jumptable at 0x0c816cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_00)();
          return;
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)((int *)piRam201150d8[1])[1] + 8);
      }
                    /* WARNING: Could not recover jumptable at 0x0c816ca6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
  }
  return;
}



// FUN_0c4e53b8 @ 0xc4e53b8  (thumb)

undefined4
FUN_0c4e53b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  uint uVar2;
  code *unaff_r9;
  code *UNRECOVERED_JUMPTABLE;
  code *unaff_r11;
  code *in_r12;
  
  uVar1 = FUN_0c4e4dc0(0x2c7be4f4,0x2c7be44c,0x2c7be440,0x2c7be660,0x58);
  uVar2 = (uint)param_4;
  if ((uVar2 != 0xff) && (uVar2 < 0x100)) {
    if (uVar2 < 0xf) {
      if (uVar2 != 0) {
        UNRECOVERED_JUMPTABLE_00 = (code *)&UNK_0c4e53f8;
        switch(uVar2) {
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
          return uVar1;
        case 4:
        case 7:
        case 8:
        case 9:
          (*unaff_r9)(uVar1);
          (*unaff_r9)(&UNK_0c565714);
          (*UNRECOVERED_JUMPTABLE)();
          uVar1 = (*unaff_r11)();
          (*in_r12)(uVar1,&stack0x000001c8);
          uVar1 = (*in_r12)();
          uVar1 = (*in_r12)(uVar1);
                    /* WARNING: Could not recover jumptable at 0x0c5654e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar1 = (*UNRECOVERED_JUMPTABLE_00)(uVar1);
          return uVar1;
        case 10:
        case 0xb:
          return uVar1;
        case 0xc:
        case 0xd:
        case 0xe:
                    /* WARNING: Could not recover jumptable at 0x0c565478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar1 = (*UNRECOVERED_JUMPTABLE)();
          return uVar1;
        }
      }
    }
    else if (uVar2 == 0x80) {
      FUN_0c4e4dc0(0x2c7be4f4,0x2c7be44c,0x2c7be440,0x2c7be660,0x61);
      uVar1 = FUN_0c4e4448(param_2,param_3,param_4,param_5);
    }
  }
  return uVar1;
}



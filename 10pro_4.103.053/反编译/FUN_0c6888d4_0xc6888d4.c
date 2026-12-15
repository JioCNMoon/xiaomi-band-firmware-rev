// FUN_0c6888d4 @ 0xc6888d4  (thumb)

void FUN_0c6888d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((puRam201081c8 == (undefined4 *)0x0) &&
     (puRam201081c8 = (undefined4 *)func_0x0c596910(0x10), puRam201081c8 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc61134,0x2cc606bc,0x2cdce078);
  }
  else {
    puVar1 = puRam201081c8;
    uVar2 = FUN_0c685d2c();
    puVar1[3] = uVar2;
    func_0x0c595d88(param_2,0x20,0);
    puVar1 = puRam201081c8;
    puRam201081c8[2] = param_2;
    *puVar1 = param_3;
    FUN_0c688208(param_2);
    iVar3 = puRam201081c8[3];
    if (iVar3 != 0) {
      if (puRam201081c8[1] == 2) {
        uVar2 = 3;
      }
      else {
        uVar2 = 4;
      }
                    /* WARNING: Could not recover jumptable at 0x0c688922. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0x1c))(iVar3,uVar2);
      return;
    }
  }
  return;
}



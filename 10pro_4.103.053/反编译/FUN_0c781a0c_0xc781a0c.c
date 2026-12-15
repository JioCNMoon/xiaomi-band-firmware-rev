// FUN_0c781a0c @ 0xc781a0c  (thumb)

uint FUN_0c781a0c(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == 10) {
    uVar1 = FUN_0c781800();
    if (uVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c781a24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(uVar1 + 0xc))();
      return uVar1;
    }
  }
  else {
    uVar4 = 0;
    uVar1 = 0;
    do {
      iVar2 = FUN_0c781800();
      iVar2 = (**(code **)(iVar2 + 8))(uVar4 & 0xff);
      if (iVar2 != 0) {
        iVar3 = FUN_0c77ff24(*(undefined4 *)(iVar2 + 8));
        if (((iVar3 == 0) && (param_2 <= (uVar4 & 0xffff))) && (*(byte *)(iVar2 + 0xc) == param_1))
        {
          uVar1 = uVar1 + 1 & 0xffff;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0xa3);
  }
  return uVar1;
}



// FUN_0c4b1f2c @ 0xc4b1f2c  (thumb)

void FUN_0c4b1f2c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c4c8310();
  iVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 < 1) {
LAB_0c4b1f68:
    iVar1 = FUN_0c31ae94(0x2cbaa4e0,1);
    if (iVar1 != 0) {
      FUN_0c31ae44(0x2cbaa4e0,0);
      FUN_0c981584(0x160002,0,1);
      return;
    }
    FUN_0c31ae44(0x2cbaa4e0,1);
    FUN_0c981584(0x160002,0,1);
  }
  else {
    iVar4 = 0;
    do {
      iVar3 = FUN_0c408c60(*(undefined4 *)(iRam20113558 + (iVar4 + 2) * 4));
      if (iVar2 == iVar3) {
        if (iVar4 != 0) {
          return;
        }
        goto LAB_0c4b1f68;
      }
      iVar4 = iVar4 + 1;
    } while (iVar1 != iVar4);
  }
  return;
}



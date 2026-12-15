// FUN_0c7fc370 @ 0xc7fc370  (thumb)

void FUN_0c7fc370(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [36];
  
  if (piRam20113f84 != (int *)0x0) {
    iVar3 = piRam20113f84[4];
    if ((piRam20113f84[1] != 0) && (*piRam20113f84 != 0)) {
      iVar2 = iVar3;
      if (99 < iVar3) {
        iVar2 = 100;
      }
      FUN_0ca468b8(auStack_38,0x2ccc37b8,iVar2);
      func_0x0c595c20(piRam20113f84[1],auStack_38);
    }
    iVar2 = piRam20113f84[3];
    if ((iVar2 == 0) || (iVar3 < 100)) {
      iVar3 = piRam20113f84[2];
    }
    else {
      uVar1 = FUN_0ca41974(0x2cca8e28);
      func_0x0c595c20(iVar2,uVar1);
      func_0x0c5964b8(piRam20113f84[3],1);
      iVar3 = piRam20113f84[2];
    }
    if (iVar3 != 0) {
      uStack_40 = 0;
      uStack_3c = 0;
      FUN_0ca4fa14(&uStack_40);
      iVar3 = FUN_0ca52f6c(&uStack_40);
      func_0x0c596e18(auStack_38,0,0x20);
      iVar2 = *(int *)(iVar3 + 8);
      if (iVar2 < 0xc) {
        if (iVar2 == 0) {
          iVar2 = 0xc;
        }
      }
      else if (iVar2 != 0xc) {
        iVar2 = iVar2 % 0xc;
      }
      FUN_0ca46938(auStack_38,0x20,0x2cc651a8,iVar2,*(undefined4 *)(iVar3 + 4));
      func_0x0c595c20(piRam20113f84[2],auStack_38);
    }
  }
  return;
}



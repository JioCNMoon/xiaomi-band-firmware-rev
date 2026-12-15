// FUN_0c7fc454 @ 0xc7fc454  (thumb)

void FUN_0c7fc454(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [40];
  
  piVar1 = piRam20113f84;
  if (piRam20113f84 != (int *)0x0) {
    iVar3 = func_0x0c596428(param_2);
    piVar1[4] = iVar3;
    if (piRam20113f84 != (int *)0x0) {
      iVar3 = piRam20113f84[4];
      if ((piRam20113f84[1] != 0) && (*piRam20113f84 != 0)) {
        iVar4 = iVar3;
        if (99 < iVar3) {
          iVar4 = 100;
        }
        FUN_0ca468b8(auStack_38,0x2ccc37b8,iVar4);
        func_0x0c595c20(piRam20113f84[1],auStack_38);
      }
      iVar4 = piRam20113f84[3];
      if ((iVar4 == 0) || (iVar3 < 100)) {
        iVar3 = piRam20113f84[2];
      }
      else {
        uVar2 = FUN_0ca41974(0x2cca8e28);
        func_0x0c595c20(iVar4,uVar2);
        func_0x0c5964b8(piRam20113f84[3],1);
        iVar3 = piRam20113f84[2];
      }
      if (iVar3 != 0) {
        uStack_40 = 0;
        uStack_3c = 0;
        FUN_0ca4fa14(&uStack_40);
        iVar3 = FUN_0ca52f6c(&uStack_40);
        func_0x0c596e18(auStack_38,0,0x20);
        iVar4 = *(int *)(iVar3 + 8);
        if (iVar4 < 0xc) {
          if (iVar4 == 0) {
            iVar4 = 0xc;
          }
        }
        else if (iVar4 != 0xc) {
          iVar4 = iVar4 % 0xc;
        }
        FUN_0ca46938(auStack_38,0x20,0x2cc651a8,iVar4,*(undefined4 *)(iVar3 + 4));
        func_0x0c595c20(piRam20113f84[2],auStack_38);
      }
    }
    return;
  }
  return;
}



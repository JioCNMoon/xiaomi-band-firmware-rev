// FUN_0c328dda @ 0xc328dda  (thumb)

undefined4 FUN_0c328dda(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_218 [512];
  
  iVar1 = FUN_0ca284b8(param_4,1);
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  iVar2 = FUN_0c32a3c4(param_1 + 0x24);
  if (iVar2 < 0x201) {
    if (iVar2 < 1) {
      uVar5 = 0;
      goto LAB_0c328e3c;
    }
  }
  else {
    do {
      iVar3 = FUN_0ca28e80(iVar1,auStack_218,0x200);
      if (iVar3 != 0x200) {
        if (iVar3 != -1) {
          puVar4 = (undefined4 *)FUN_0ca40254();
          *puVar4 = 0x16;
        }
        goto LAB_0c328e38;
      }
      iVar3 = (**(code **)(*param_1 + 0xc))(param_1[2],auStack_218);
      iVar2 = iVar2 + -0x200;
      if (iVar3 == -1) goto LAB_0c328e38;
    } while (0x200 < iVar2);
  }
  iVar3 = FUN_0ca28e80(iVar1,auStack_218,iVar2);
  if (iVar3 == -1) {
LAB_0c328e38:
    uVar5 = 0xffffffff;
  }
  else {
    func_0x0c596e18(auStack_218 + iVar2,0,0x200 - iVar2);
    iVar2 = (**(code **)(*param_1 + 0xc))(param_1[2],auStack_218,0x200);
    uVar5 = 0xffffffff;
    if (iVar2 != -1) {
      uVar5 = 0;
    }
  }
LAB_0c328e3c:
  FUN_0ca2661c(iVar1);
  return uVar5;
}



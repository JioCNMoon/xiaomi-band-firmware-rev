// FUN_0c240d78 @ 0xc240d78  (thumb)

undefined4 FUN_0c240d78(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  iVar2 = func_0x0c4c85b0(param_2);
  iVar7 = param_1[1];
  uVar4 = param_1[2];
  uVar8 = param_1[3];
  iVar6 = iVar2 + iVar7;
  uVar9 = iVar6 + 1;
  iVar5 = *param_1;
  if (uVar8 < uVar9) {
    (*pcRam200c9aec)(iVar5);
LAB_0c240e0a:
    uVar3 = 0x1b;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    uVar1 = uVar4;
    if (uVar4 == 0) {
      if (uVar8 < 0x20) goto LAB_0c240db4;
      if (uVar9 < 0x20) {
        uVar9 = 0x20;
      }
LAB_0c240db8:
      iVar5 = (*pcRam200c9ae8)(iVar5,uVar9,uVar4,pcRam200c9ae8,param_4);
      if (iVar5 == 0) {
        (*pcRam200c9aec)(*param_1);
        goto LAB_0c240e0a;
      }
      param_1[2] = uVar9;
      *param_1 = iVar5;
    }
    else {
      for (; uVar1 < uVar9; uVar1 = uVar1 * 2) {
      }
      if (uVar1 <= uVar8) {
        uVar8 = uVar1;
      }
LAB_0c240db4:
      uVar9 = uVar8;
      if (uVar4 != uVar9) goto LAB_0c240db8;
    }
    if (iVar2 != 0) {
      func_0x0c4c8db0(iVar5 + iVar7,param_2,iVar2);
      iVar5 = *param_1;
    }
    uVar3 = 0;
    param_1[1] = iVar6;
    *(undefined1 *)(iVar5 + iVar6) = 0;
  }
  return uVar3;
}



// FUN_0c240ccc @ 0xc240ccc  (thumb)

undefined4 FUN_0c240ccc(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  iVar6 = param_1[1];
  uVar3 = param_1[2];
  uVar7 = param_1[3];
  iVar5 = param_3 + iVar6;
  uVar8 = iVar5 + 1;
  iVar4 = *param_1;
  if (uVar7 < uVar8) {
    (*pcRam200c9aec)(iVar4);
LAB_0c240d58:
    uVar2 = 0x1b;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    uVar1 = uVar3;
    if (uVar3 == 0) {
      if (uVar7 < 0x20) goto LAB_0c240d02;
      if (uVar8 < 0x20) {
        uVar8 = 0x20;
      }
LAB_0c240d06:
      iVar4 = (*pcRam200c9ae8)(iVar4,uVar8,uVar3,pcRam200c9ae8,param_4);
      if (iVar4 == 0) {
        (*pcRam200c9aec)(*param_1);
        goto LAB_0c240d58;
      }
      param_1[2] = uVar8;
      *param_1 = iVar4;
    }
    else {
      for (; uVar1 < uVar8; uVar1 = uVar1 * 2) {
      }
      if (uVar1 <= uVar7) {
        uVar7 = uVar1;
      }
LAB_0c240d02:
      uVar8 = uVar7;
      if (uVar3 != uVar8) goto LAB_0c240d06;
    }
    if (param_3 != 0) {
      func_0x0c4c8db0(iVar4 + iVar6,param_2,param_3);
      iVar4 = *param_1;
    }
    uVar2 = 0;
    param_1[1] = iVar5;
    *(undefined1 *)(iVar4 + iVar5) = 0;
  }
  return uVar2;
}



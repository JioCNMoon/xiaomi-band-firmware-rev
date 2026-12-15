// FUN_0c29e3f8 @ 0xc29e3f8  (thumb)

undefined4 FUN_0c29e3f8(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = func_0x0c5975d8(param_2);
  iVar7 = param_1[1];
  uVar3 = param_1[2];
  uVar5 = param_1[3];
  iVar6 = iVar2 + iVar7;
  uVar8 = iVar6 + 1;
  if (uVar5 < uVar8) goto LAB_0c29e476;
  uVar1 = uVar3;
  if (uVar3 == 0) {
    if (uVar5 < 0x20) goto LAB_0c29e430;
    if (uVar8 < 0x20) {
      uVar8 = 0x20;
    }
  }
  else {
    for (; uVar1 < uVar8; uVar1 = uVar1 * 2) {
    }
    if (uVar1 <= uVar5) {
      uVar5 = uVar1;
    }
LAB_0c29e430:
    uVar8 = uVar5;
    if (uVar3 == uVar8) {
      iVar4 = *param_1;
      goto LAB_0c29e436;
    }
  }
  iVar4 = (*pcRam200d3010)(*param_1,uVar8);
  if (iVar4 == 0) {
LAB_0c29e476:
    (*pcRam200d3014)(*param_1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return 0x1b;
  }
  param_1[2] = uVar8;
  *param_1 = iVar4;
LAB_0c29e436:
  if (iVar2 != 0) {
    func_0x0c595e30(iVar4 + iVar7,param_2,iVar2);
    iVar4 = *param_1;
  }
  param_1[1] = iVar6;
  *(undefined1 *)(iVar4 + iVar6) = 0;
  return 0;
}



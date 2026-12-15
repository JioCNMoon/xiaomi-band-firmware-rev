// FUN_0c29e350 @ 0xc29e350  (thumb)

undefined4 FUN_0c29e350(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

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
    (*pcRam200d3014)(iVar4);
LAB_0c29e3da:
    uVar2 = 0x1b;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    uVar1 = uVar3;
    if (uVar3 == 0) {
      if (uVar7 < 0x20) goto LAB_0c29e386;
      if (uVar8 < 0x20) {
        uVar8 = 0x20;
      }
LAB_0c29e38a:
      iVar4 = (*pcRam200d3010)(iVar4,uVar8,uVar3,pcRam200d3010,param_4);
      if (iVar4 == 0) {
        (*pcRam200d3014)(*param_1);
        goto LAB_0c29e3da;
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
LAB_0c29e386:
      uVar8 = uVar7;
      if (uVar3 != uVar8) goto LAB_0c29e38a;
    }
    if (param_3 != 0) {
      func_0x0c595e30(iVar4 + iVar6,param_2,param_3);
      iVar4 = *param_1;
    }
    uVar2 = 0;
    param_1[1] = iVar5;
    *(undefined1 *)(iVar4 + iVar5) = 0;
  }
  return uVar2;
}



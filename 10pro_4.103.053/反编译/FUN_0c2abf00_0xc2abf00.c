// FUN_0c2abf00 @ 0xc2abf00  (thumb)

int FUN_0c2abf00(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  int iVar6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar7;
  uint uVar8;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar4 = 0x2ccef414;
    iVar2 = iVar4;
  }
  else {
    iVar4 = 0x2ccf38d0;
    iVar2 = *(int *)(param_1 + 0xc);
  }
  iVar6 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar6 == 0) {
    iVar6 = 0x2ccef414;
  }
  if (iVar5 == 0) {
    iVar5 = 0x2ccef414;
  }
  iVar4 = FUN_0c29e4a8(param_3,0x2cbeaf5c,param_1,iVar2,iVar4,iVar6,iVar5,param_2);
  if ((iVar4 != 0) || (iVar4 = FUN_0c29e8e4(param_1 + 0x18,param_3), iVar4 != 0)) {
    return iVar4;
  }
  iVar5 = param_3[1];
  uVar3 = param_3[2];
  uVar7 = param_3[3];
  uVar8 = iVar5 + 3;
  iVar4 = *param_3;
  if (uVar7 < uVar8) {
    (*pcRam200d3014)(iVar4);
LAB_0c29e3da:
    iVar2 = 0x1b;
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
  }
  else {
    uVar1 = uVar3;
    if (uVar3 == 0) {
      if (uVar7 < 0x20) goto LAB_0c29e386;
      if (uVar8 < 0x20) {
        uVar8 = 0x20;
      }
LAB_0c29e38a:
      iVar4 = (*pcRam200d3010)(iVar4,uVar8,uVar3,pcRam200d3010,iVar2,unaff_r4,unaff_r5,unaff_r6,
                               unaff_r7,unaff_r8);
      if (iVar4 == 0) {
        (*pcRam200d3014)(*param_3);
        goto LAB_0c29e3da;
      }
      param_3[2] = uVar8;
      *param_3 = iVar4;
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
    func_0x0c595e30(iVar4 + iVar5,0x2ccf4404,2);
    iVar2 = 0;
    param_3[1] = iVar5 + 2;
    *(undefined1 *)(*param_3 + iVar5 + 2) = 0;
  }
  return iVar2;
}



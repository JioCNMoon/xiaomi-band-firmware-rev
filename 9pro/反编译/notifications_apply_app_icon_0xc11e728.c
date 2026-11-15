// notifications_apply_app_icon @ 0xc11e728  (thumb)

int notifications_apply_app_icon(int param_1,undefined1 *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_33;
  undefined4 uStack_2f;
  
  uStack_34 = uRam2c65360c;
  uStack_38 = uRam2c653608;
  *param_2 = 0;
  uStack_3c = 0;
  uStack_33 = 0;
  uStack_2f = 0;
  iVar2 = func_0x0c434888(0x2c65b75a);
  iVar9 = *(int *)(param_1 + 0xc7c);
  if (iVar9 == 0) {
    iVar9 = 0x2c62996e;
  }
  uVar3 = func_0x0c434888(iVar9);
  iVar10 = *(int *)(param_1 + 0xc80);
  if (iVar10 == 0) {
    iVar10 = 0x2c62996e;
  }
  uVar4 = func_0x0c434888(iVar10);
  if (uVar3 == 0) {
    iVar11 = uVar3 + uVar4 + 0xe;
  }
  else {
    iVar11 = uVar3 + uVar4 + 0x10;
  }
  if (uVar4 != 0) {
    iVar11 = iVar11 + 2;
  }
  iVar5 = FUN_0c11e700(&uStack_3c,iVar11 + 10);
  uVar12 = iVar11 + 0xb + iVar5;
  if (0xfffffff < uVar12) {
    iVar2 = 8;
    goto LAB_0c11e7b2;
  }
  puVar6 = (undefined1 *)(*pcRam200a19d0)(uVar12);
  if (puVar6 == (undefined1 *)0x0) {
    iVar2 = 0x1b;
    goto LAB_0c11e7b2;
  }
  func_0x0c4349c0(puVar6,0,uVar12);
  *puVar6 = 0x10;
  func_0x0c4349f0(puVar6 + 1,&uStack_3c,iVar5);
  puVar6[iVar5 + 3] = 0x4d;
  puVar6[iVar5 + 4] = 0x51;
  puVar6[iVar5 + 2] = 4;
  puVar6[iVar5 + 7] = 4;
  iVar11 = iVar5 + 8;
  puVar6[iVar5 + 5] = 0x54;
  puVar6[iVar5 + 6] = 0x54;
  puVar6[iVar5 + 1] = 0;
  puVar6[iVar11] = 2;
  puVar6[iVar5 + 9] = 0;
  puVar6[iVar5 + 10] = 0x3c;
  if ((0xdU - iVar2 < 0x100) && ((int)((0xdU - iVar2) * -0x80000000) < 0)) {
    iVar2 = func_0x0c134678(param_1,(int)&uStack_38 + iVar2);
  }
  else {
    iVar2 = 0x2b;
  }
  iVar7 = func_0x0c434888(&uStack_38);
  if (iVar7 == 0xc) {
    puVar6[iVar5 + 0xc] = 0xc;
    puVar6[iVar5 + 0xb] = 0;
    func_0x0c4349f0(puVar6 + iVar5 + 0xd,&uStack_38,0xc);
    func_0x0c12d600(param_1,0x2c6504c7,&uStack_38);
    iVar7 = uVar3 + iVar5 + 0x19;
    if (uVar3 != 0) {
      if (0xffff < uVar3) {
        uVar8 = 0x2c6504dc;
        goto LAB_0c11e858;
      }
      iVar7 = iVar7 + 2;
      puVar6[iVar11] = puVar6[iVar11] | 0x80;
      puVar6[iVar5 + 0x19] = (char)(uVar3 >> 8);
      puVar6[iVar5 + 0x1a] = (char)uVar3;
      func_0x0c4349f0(puVar6 + iVar5 + 0x1b,iVar9,uVar3);
    }
    if (uVar4 != 0) {
      if (0xffff < uVar4) {
        uVar8 = 0x2c6504f9;
        uVar3 = uVar4;
        goto LAB_0c11e858;
      }
      puVar6[iVar11] = puVar6[iVar11] | 0x40;
      puVar6[iVar7] = (char)(uVar4 >> 8);
      puVar6[iVar7 + 1] = (char)uVar4;
      func_0x0c4349f0(puVar6 + iVar7 + 2,iVar10,uVar4);
    }
    if (iVar2 == 0) {
      iVar2 = small_work_cb(param_1,puVar6,uVar12);
    }
  }
  else {
    uVar3 = func_0x0c434888(&uStack_38);
    uVar8 = 0x2c6504a4;
LAB_0c11e858:
    func_0x0c12f298(param_1,uVar8,uVar3);
    iVar2 = 8;
  }
  (*pcRam200a19cc)(puVar6);
  (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0xc7c));
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(param_1 + 0xc7c) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xc80));
  *(undefined4 *)(param_1 + 0xc80) = 0;
  if (iVar2 == 0) {
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x2a4) = 0x200;
    return 0;
  }
LAB_0c11e7b2:
  func_0x0c12f298(param_1,0x2c650516,iVar2);
  return iVar2;
}



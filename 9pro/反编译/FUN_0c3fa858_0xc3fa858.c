//  @ 0xc3fa858  (thumb)

undefined4 * FUN_0c3fa858(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined1 auStack_3c [8];
  undefined4 *puStack_34;
  
  puVar9 = (undefined4 *)param_1[0x82];
  puVar2 = (undefined4 *)func_0x0c4916d8(0x1c);
  uVar4 = puVar9[1];
  uVar5 = puVar9[2];
  uVar7 = puVar9[3];
  *puVar2 = *puVar9;
  puVar2[1] = uVar4;
  puVar2[2] = uVar5;
  puVar2[3] = uVar7;
  uVar4 = puVar9[5];
  uVar5 = puVar9[6];
  puVar2[4] = puVar9[4];
  puVar2[5] = uVar4;
  puVar2[6] = uVar5;
  iRam200d5edc = iRam200d5edc + 1;
  puVar9 = (undefined4 *)func_0x0c4916d8(0x21c);
  *puVar9 = *param_1;
  *(undefined2 *)(puVar9 + 1) = *(undefined2 *)(param_1 + 1);
  puVar9[2] = param_1[2];
  puVar10 = puVar9 + 0x7f;
  puVar9[3] = param_1[3];
  puVar9[4] = param_1[4];
  puVar9[5] = param_1[5];
  func_0x0c4349f0(puVar9 + 6,param_1 + 6,0xc0);
  func_0x0c4349f0(puVar9 + 0x36,param_1 + 0x36,0x11c);
  puVar9[0x7d] = param_1[0x7d];
  puVar9[0x7e] = param_1[0x7e];
  func_0x0c375106(puVar10,param_1 + 0x7f);
  uVar4 = param_1[0x84];
  puVar6 = (undefined4 *)param_1[0x85];
  uVar5 = param_1[0x86];
  puVar9[0x83] = param_1[0x83];
  puVar9[0x84] = uVar4;
  puVar9[0x85] = puVar6;
  puVar9[0x86] = uVar5;
  cVar1 = *(char *)((int)puVar2 + 10);
  puVar9[0x82] = puVar2;
  if (cVar1 != '\0') {
    FUN_0c3ef43c(puVar9);
  }
  uVar14 = 0x7ffffff8;
  puStack_48 = (undefined4 *)0x0;
  puStack_44 = (undefined4 *)0x0;
  puVar9[0x7e] = 0;
  puStack_40 = (undefined4 *)0x0;
  FUN_0c3fa820(&puStack_48,(int)(param_1[0x80] - param_1[0x7f]) >> 2);
  puVar12 = (undefined4 *)param_1[0x80];
  puVar2 = (undefined4 *)param_1[0x7f];
  puVar11 = puStack_44;
  while( true ) {
    while (puStack_44 = puVar11, puVar11 = puStack_44, puVar3 = puStack_48, puVar12 != puVar2) {
      puVar3 = (undefined4 *)FUN_0c3fa858(*puVar2);
      puVar11 = puVar2 + 1;
      puVar3[0x7e] = puVar9;
      if (puStack_44 == puStack_40) {
        uVar8 = (int)puStack_44 - (int)puStack_48;
        puVar6 = (undefined4 *)((int)uVar8 >> 2);
        uVar13 = (int)puVar6 + 1;
        if (0x3fffffff < uVar13) goto LAB_0c3fa9b0;
        goto LAB_0c3fa9b4;
      }
      puVar6 = puStack_44 + 1;
      puVar2 = puVar11;
      puVar11 = puVar6;
      if (puStack_44 != (undefined4 *)0x0) {
        *puStack_44 = puVar3;
      }
    }
    iVar16 = puVar9[0x7f];
    uVar14 = (int)puStack_44 - (int)puStack_48;
    uVar8 = puVar9[0x81] - iVar16;
    if (uVar14 <= uVar8) break;
    if (iVar16 != 0) {
      puVar9[0x80] = iVar16;
      func_0x0c4908d0(iVar16);
      uVar8 = 0;
      puVar9[0x80] = 0;
      puVar9[0x81] = 0;
      puVar9[0x7f] = 0;
    }
    if (-1 < (int)uVar14) {
      if ((uint)(puVar9[0x81] - puVar9[0x7f]) < 0x7ffffff9) {
        uVar13 = ((int)(puVar9[0x81] - puVar9[0x7f]) >> 2) << 1;
        if (uVar13 < (uint)((int)uVar14 >> 2)) {
          uVar13 = (int)uVar14 >> 2;
        }
      }
      else {
        uVar13 = 0x3fffffff;
      }
      func_0x0c19a39c(puVar10,uVar13);
LAB_0c3fa978:
      func_0x0c425d92(puVar10,puVar3,puVar11);
LAB_0c3fa9fa:
      func_0x0c4686a4(&puStack_48);
      return puVar9;
    }
LAB_0c3fa9b0:
    uVar13 = func_0x0c064b80();
LAB_0c3fa9b4:
    if (uVar14 < uVar8) {
      uVar8 = 0x3fffffff;
    }
    else {
      uVar8 = (int)puVar6 << 1;
      if ((uint)((int)puVar6 << 1) < uVar13) {
        uVar8 = uVar13;
      }
    }
    func_0x0c187df8(auStack_3c,uVar8);
    if (puStack_34 != (undefined4 *)0x0) {
      *puStack_34 = puVar3;
    }
    puStack_34 = puStack_34 + 1;
    func_0x0c187582(&puStack_48,auStack_3c);
    func_0x0c468688(auStack_3c);
    puVar2 = puVar11;
    puVar11 = puStack_44;
  }
  uVar13 = puVar9[0x80] - iVar16;
  puVar3 = puStack_44;
  if (uVar13 < uVar14) {
    puVar3 = (undefined4 *)(uVar13 + (int)puStack_48);
  }
  iVar15 = (int)puVar3 - (int)puStack_48;
  if (iVar15 != 0) {
    func_0x0c434b28(iVar16,puStack_48,iVar15);
  }
  if (uVar13 < uVar14) goto LAB_0c3fa978;
  puVar9[0x80] = iVar16 + iVar15;
  goto LAB_0c3fa9fa;
}



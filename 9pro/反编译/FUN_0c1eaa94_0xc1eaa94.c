//  @ 0xc1eaa94  (thumb)

undefined4 FUN_0c1eaa94(int param_1,int param_2,short *param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  short sVar9;
  short sVar10;
  short *psVar11;
  short *psVar12;
  uint uVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  short sVar19;
  short sStack_2c4;
  short sStack_2c2;
  short sStack_2c0;
  short sStack_2be;
  short sStack_2bc;
  short sStack_2ba;
  short sStack_2b8;
  short sStack_2b6;
  undefined1 auStack_2b4 [48];
  undefined1 auStack_284 [72];
  int iStack_23c;
  int iStack_238;
  int iStack_234;
  undefined1 uStack_230;
  undefined2 uStack_22e;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined2 uStack_1ec;
  undefined1 uStack_1ea;
  undefined1 auStack_18c [132];
  undefined1 auStack_108 [228];
  
  psVar11 = *(short **)(param_1 + 8);
  iVar16 = 1;
  sVar10 = psVar11[2];
  sVar19 = *psVar11;
  uVar18 = *(undefined4 *)(param_1 + 4);
  sVar14 = psVar11[3];
  sVar9 = psVar11[1];
  func_0x0c066740(&iStack_23c,0xb0);
  iStack_23c = (int)(short)((sVar10 + 1) - sVar19);
  iStack_238 = (int)(short)((sVar14 + 1) - sVar9);
  iVar15 = (param_4 * 3 + 1) * 2;
  iStack_234 = iStack_23c << 2;
  uStack_22e = 1;
  uStack_230 = 0;
  uStack_1ec = 0x1f00;
  uStack_1ea = 0;
  uStack_22c = 0;
  uStack_228 = uVar18;
  uStack_224 = uVar18;
  puVar5 = (undefined2 *)func_0x0c1d9b80(iVar15);
  if (puVar5 == (undefined2 *)0x0) {
    func_0x0c1d97ec(2,0x2c685669,0x57,0x2c68923d,0x2c67df9c);
    return 0;
  }
  sStack_2bc = *param_3;
  sStack_2ba = param_3[1];
  *puVar5 = 2;
  puVar5[1] = *param_3;
  puVar5[2] = param_3[1];
  bVar4 = false;
  psVar12 = param_3 + 2;
  puVar6 = puVar5;
  sVar10 = sStack_2bc;
  sVar19 = sStack_2bc;
  sVar9 = sStack_2ba;
  sVar14 = sStack_2ba;
  while( true ) {
    if (param_4 <= iVar16) break;
    puVar6[3] = 4;
    iVar16 = iVar16 + 1;
    puVar6[4] = *psVar12;
    sVar2 = psVar12[1];
    puVar6[5] = sVar2;
    sVar3 = *psVar12;
    if (sVar3 <= sVar10) {
      sVar10 = sVar3;
    }
    if (sVar2 <= sVar9) {
      sVar9 = sVar2;
    }
    if (sVar19 < sVar3) {
      sVar19 = sVar3;
    }
    if (sVar14 < sVar2) {
      sVar14 = sVar2;
    }
    bVar4 = true;
    psVar12 = psVar12 + 2;
    puVar6 = puVar6 + 3;
  }
  sStack_2b8 = sStack_2bc;
  sStack_2b6 = sStack_2ba;
  if (bVar4) {
    sStack_2bc = sVar10;
    sStack_2ba = sVar9;
    sStack_2b8 = sVar19;
    sStack_2b6 = sVar14;
  }
  uVar18 = 0;
  puVar5[param_4 * 3] = 0;
  iVar16 = func_0x0c1d7a44(&sStack_2c4,&sStack_2bc,*(undefined4 *)(param_1 + 0xc));
  sVar14 = sStack_2b6;
  sVar9 = sStack_2b8;
  sVar19 = sStack_2ba;
  sVar10 = sStack_2bc;
  if (iVar16 != 0) {
    iVar17 = (int)sStack_2bc;
    iVar16 = (int)sStack_2ba;
    func_0x0c066740(auStack_284,0x48);
    func_0x0c4a06c4((float)(longlong)(int)sStack_2c4,(float)(longlong)(int)sStack_2c2,
                    (float)(longlong)(sStack_2c0 + 1),(float)(longlong)(sStack_2be + 1),auStack_284,
                    1,0,iVar15,puVar5);
    func_0x0c4a1d46(auStack_2b4);
    uVar7 = FUN_0c1e6ee8(*(undefined1 *)(param_2 + 2));
    bVar1 = *(byte *)(param_2 + 3);
    if ((*(byte *)(param_2 + 0x19) & 7) == 0) {
      uVar13 = *(uint *)(param_2 + 4);
      if (bVar1 < 0xfd) {
        uVar8 = func_0x0c1c13a8();
        uVar13 = func_0x0c4747bc(uVar13 & 0xff,(uVar13 << 0x10) >> 0x18,(uVar13 << 8) >> 0x18,
                                 uVar8 & 0xff,(uVar8 << 0x10) >> 0x18,(uVar8 << 8) >> 0x18,bVar1);
      }
      func_0x0c4a07c0(&iStack_23c,auStack_284,0x1901,auStack_2b4,uVar7,
                      (uVar13 & 0xff) << 0x10 | uVar13 & 0xff00 | (uVar13 << 8) >> 0x18 | 0xff000000
                     );
    }
    else {
      iVar15 = FUN_0c1e9a70(auStack_18c,param_2 + 8,bVar1);
      if (iVar15 != 1) {
        func_0x0c1d97ec(3,0x2c685669,0x7f,0x2c68923d,0x2c685695);
        goto LAB_0c1eac7c;
      }
      func_0x0c4a1d46(auStack_108);
      func_0x0c4a1d68((float)(longlong)(iVar17 - *psVar11),(float)(longlong)(iVar16 - psVar11[1]),
                      auStack_108);
      if ((*(byte *)(param_2 + 0x19) & 7) == 1) {
        func_0x0c4a1da8(0x3f800000,(float)(longlong)(int)(short)((sVar14 + 1) - sVar19) * 0.00390625
                        ,auStack_108);
        func_0x0c4a1dfc(0x42b40000,auStack_108);
      }
      else {
        func_0x0c4a1da8((float)(longlong)(int)(short)((sVar9 + 1) - sVar10) * 0.00390625,0x3f800000,
                        auStack_108);
      }
      func_0x0c4a1c68(&iStack_23c,auStack_284,0x1901,auStack_2b4,auStack_18c,uVar7);
    }
    iVar15 = func_0x0c49f168();
    if (iVar15 != 0) {
      uVar18 = FUN_0c1e7ef0();
      func_0x0c1d97ec(3,0x2c685669,0xa6,0x2c68923d,0x2c6856aa,iVar15,uVar18);
    }
  }
  uVar18 = 1;
LAB_0c1eac7c:
  func_0x0c1d99dc(puVar5);
  return uVar18;
}



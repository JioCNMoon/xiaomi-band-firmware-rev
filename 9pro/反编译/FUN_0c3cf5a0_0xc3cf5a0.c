//  @ 0xc3cf5a0  (thumb)

void FUN_0c3cf5a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined2 uStack_1fc;
  short sStack_1fa;
  short sStack_1f8;
  undefined2 uStack_1f6;
  undefined2 uStack_1f4;
  short sStack_1f2;
  undefined2 uStack_1f0;
  undefined2 uStack_1ee;
  undefined2 uStack_1ec;
  undefined2 uStack_1ea;
  short sStack_1e8;
  undefined2 uStack_1e6;
  undefined2 uStack_1e4;
  undefined1 auStack_1e0 [72];
  undefined1 auStack_198 [176];
  uint uStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  undefined2 uStack_da;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined2 uStack_98;
  undefined1 uStack_96;
  
  iVar16 = *(int *)(param_1 + 0x70);
  iVar12 = *(int *)(iVar16 + 0x50);
  bVar18 = **(byte **)(iVar16 + 0x48) & 0x1f;
  if (bVar18 == 0x12) {
    if ((*(short *)(iVar16 + 0x36) != 0x100) || (iVar7 = func_0x0c1bae40(iVar16,0), iVar7 != 0x100))
    {
      func_0x0c1d97ec(3,0x2c750555,0x15d,0x2c7512dd,0x2c75056e,iVar16);
      goto LAB_0c3cf5e2;
    }
    piVar17 = *(int **)(iVar16 + 0x48);
    uVar19 = (uint)(*piVar17 << 0xb) >> 0x15;
    uVar8 = func_0x0c1e7f94(uVar19,1);
    uVar9 = func_0x0c1e7f94(uVar19,5);
    uVar19 = uVar19 + 0xf & 0xfffffff0;
    uVar20 = ((uint)*(ushort *)((int)piVar17 + 2) << 0x10) >> 0x15;
    iVar7 = func_0x0c1e949c(auStack_198,uVar19,uVar20,uVar8,param_3,1,1,0);
    if (iVar7 == 0) {
      func_0x0c1d97ec(3,0x2c750555,0x169,0x2c7512dd,0x2c75058b);
      goto LAB_0c3cf5e2;
    }
    uVar8 = func_0x0c2e6ca0(*(undefined4 *)(iVar16 + 0x48));
    func_0x0c066740(&uStack_e8,0xb0);
    uStack_da = 5;
    uStack_98 = 0x1f00;
    uStack_dc = 0;
    uStack_96 = 0;
    uStack_d8 = 0;
    uStack_e8 = uVar19;
    uStack_e4 = uVar20;
    uStack_e0 = uVar9;
    uStack_d4 = uVar8;
    uStack_d0 = uVar8;
  }
  if ((*(short *)(iVar16 + 0x36) == 0x100) && (iVar7 = func_0x0c1bae40(iVar16,0), iVar7 == 0x100)) {
    sVar1 = *(short *)(iVar16 + 0x14);
    sVar2 = *(short *)(iVar16 + 0x16);
    sVar3 = func_0x0c1ba6ac(iVar16,0);
    sVar4 = func_0x0c1ba2b8(iVar16,0);
    sVar5 = func_0x0c1ba6ac(iVar16,0);
    sVar6 = func_0x0c1ba18c(iVar16,0);
    pcVar21 = (char *)(iVar12 + 0x133);
    for (iVar7 = 0; iVar7 < (int)(uint)*(ushort *)(iVar12 + 0x154); iVar7 = iVar7 + 1) {
      pcVar21 = pcVar21 + 1;
      if (*pcVar21 == '\0') {
        puVar13 = (undefined4 *)(iVar12 + 0x34 + iVar7 * 8);
        uStack_204 = *puVar13;
        uStack_200 = puVar13[1];
        if (bVar18 == 0x12) {
          uStack_1fc = 2;
          iVar14 = (int)(short)uStack_204;
          iVar10 = (int)(short)uStack_200;
          sStack_1fa = (short)uStack_204;
          uStack_204._2_2_ = (short)((uint)uStack_204 >> 0x10);
          iVar15 = (int)uStack_204._2_2_;
          uStack_200._2_2_ = (short)((uint)uStack_200 >> 0x10);
          iVar11 = (int)uStack_200._2_2_;
          sStack_1f8 = uStack_204._2_2_;
          sStack_1f2 = uStack_204._2_2_;
          uStack_1ec = (undefined2)(iVar11 + 1);
          uStack_1f4 = (undefined2)(iVar10 + 1);
          uStack_1f6 = 4;
          uStack_1f0 = 4;
          uStack_1ea = 4;
          sStack_1e8 = (short)uStack_204;
          uStack_1e4 = 0;
          uStack_1ee = uStack_1f4;
          uStack_1e6 = uStack_1ec;
          func_0x0c066740(auStack_1e0,0x48);
          func_0x0c4a06c4((float)(longlong)iVar14,(float)(longlong)iVar15,
                          (float)(longlong)(iVar10 + 1),(float)(longlong)(iVar11 + 1),auStack_1e0,1,
                          0,0x1a,&uStack_1fc);
          iVar10 = func_0x0c4a0eb0(&uStack_e8,auStack_1e0,0x1900,0x2c751398,auStack_198,0x2c751398,0
                                   ,0x1d00,0,0,0);
          if (iVar10 != 0) {
            func_0x0c1d97ec(3,0x2c750555,0x145,0x2c7512c2,0x2c75059d);
          }
          iVar10 = func_0x0c4a0380();
          if (iVar10 != 0) {
            uVar8 = func_0x0c1e7ef0();
            func_0x0c1d97ec(3,0x2c750555,0x18d,0x2c7512dd,0x2c7505b1,iVar10,uVar8);
          }
        }
        func_0x0c1d7a1e(&uStack_204,(int)(short)(sVar4 + sVar3 + sVar1),
                        (int)(short)(sVar6 + sVar5 + sVar2));
        func_0x0c1bb34e(iVar16,&uStack_204);
      }
    }
    if ((bVar18 == 0x12) && (iVar12 = func_0x0c49f168(), iVar12 != 0)) {
      uVar8 = func_0x0c1e7ef0();
      func_0x0c1d97ec(3,0x2c750555,0x197,0x2c7512dd,0x2c6856aa,iVar12,uVar8);
    }
  }
  else {
    func_0x0c1bb38a(iVar16);
  }
LAB_0c3cf5e2:
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14) = 0;
  return;
}



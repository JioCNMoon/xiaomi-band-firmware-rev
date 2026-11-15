//  @ 0xc1eb8fc  (thumb)

undefined4 FUN_0c1eb8fc(int param_1,uint param_2,char *param_3,undefined4 *param_4)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  short *psVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  short sStack_2ec;
  short sStack_2ea;
  undefined4 uStack_2e8;
  undefined1 auStack_2e4 [48];
  undefined1 auStack_2b4 [48];
  undefined1 auStack_284 [72];
  int iStack_23c;
  int iStack_238;
  undefined4 uStack_234;
  undefined1 uStack_230;
  undefined2 uStack_22e;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined2 uStack_1ec;
  undefined1 uStack_1ea;
  int aiStack_18c [33];
  undefined1 auStack_108 [228];
  
  iVar20 = (int)*(short *)(param_4 + 3);
  sVar3 = *(short *)((int)param_4 + 0xe);
  uVar11 = *param_4;
  psVar17 = (short *)param_4[1];
  uVar5 = FUN_0c1e9260(*(undefined1 *)(param_4 + 4));
  uVar6 = FUN_0c1e7f94(iVar20,uVar5);
  func_0x0c066740(&iStack_23c,0xb0);
  uStack_22e = (undefined2)uVar5;
  uStack_230 = 0;
  uStack_1ec = 0x1f00;
  uStack_1ea = 0;
  uStack_22c = 0;
  uStack_2f4 = 0;
  uStack_2f0 = 0x7fff7fff;
  iStack_23c = iVar20;
  iStack_238 = (int)sVar3;
  uStack_234 = uVar6;
  uStack_228 = uVar11;
  uStack_224 = uVar11;
  if (psVar17 != (short *)0x0) {
    func_0x0c1ba740(&uStack_2f4,psVar17,8);
  }
  if (param_4[2] != 0) {
    func_0x0c1d7a44(&uStack_2f4);
  }
  iVar21 = (param_2 & 0xfffffffc) - 4;
  uVar12 = *(uint *)(param_1 + iVar21);
  *(undefined4 *)(param_1 + iVar21) = 0;
  func_0x0c066740(auStack_284,0x48);
  iVar20 = func_0x0c4a06c4((float)(longlong)(int)(short)uStack_2f4,
                           (float)(longlong)(int)uStack_2f4._2_2_,
                           (float)(longlong)((short)uStack_2f0 + 1),
                           (float)(longlong)(uStack_2f0._2_2_ + 1),auStack_284,3,0,param_2,param_1);
  if (iVar20 != 0) {
    uVar5 = FUN_0c1e7ef0();
    func_0x0c1d97ec(3,0x2c684ff4,0x349,0x2c689428,0x2c685b8a,iVar20,uVar5);
  }
  func_0x0c4a1d46(auStack_2e4);
  if (psVar17 != (short *)0x0) {
    func_0x0c4a1d68((float)(longlong)-(int)*psVar17,(float)(longlong)-(int)psVar17[1],auStack_2e4);
  }
  uVar5 = 0x1901;
  uVar13 = (uint)(byte)param_3[2];
  if (param_3[1] == '\x01') {
    uVar5 = 0x1900;
  }
  uVar7 = uVar13 - 1;
  if (2 < uVar7) {
    uVar13 = 0x1d00;
  }
  cVar1 = *param_3;
  if (uVar7 < 3) {
    uVar13 = uVar13 + 0x1d00;
  }
  bVar2 = param_3[8];
  uVar7 = (uint)bVar2;
  if (cVar1 == '\0') {
    uVar13 = *(uint *)(param_3 + 4);
    if (uVar7 < 0xfd) {
      uVar13 = ((uint)((int)(short)(ushort)(byte)(uVar13 >> 0x10) * (int)(short)(ushort)bVar2) /
                0xff & 0xff) << 0x10 |
               ((uint)((int)(short)(ushort)(byte)(uVar13 >> 8) * (int)(short)(ushort)bVar2) / 0xff &
               0xff) << 8 | (uVar7 * (uVar13 & 0xff)) / 0xff & 0xff;
    }
    iVar20 = func_0x0c4a07c0(&iStack_23c,auStack_284,uVar5,auStack_2e4,1,
                             (uVar13 << 8) >> 0x18 | uVar13 & 0xff00 | (uVar13 & 0xff) << 0x10 |
                             uVar7 << 0x18);
    if (iVar20 != 0) {
      uVar5 = FUN_0c1e7ef0();
      func_0x0c1d97ec(3,0x2c684ff4,0x35e,0x2c689428,0x2c685c26,iVar20,uVar5);
    }
    uVar13 = FUN_0c1e7f48();
    uVar13 = uVar13 & 0xff;
    if (uVar13 == 0) goto LAB_0c1ebc9a;
    uVar6 = FUN_0c1e7ef0(uVar13);
    uVar5 = 0x360;
LAB_0c1ebb08:
    func_0x0c1d97ec(3,0x2c684ff4,uVar5,0x2c689428,0x2c68561b,uVar13,uVar6);
LAB_0c1ebc9a:
    *(uint *)(param_1 + iVar21) = uVar12 & 0xff;
    func_0x0c1ba580(0x200c0880,&uStack_2f4);
    uVar5 = 1;
  }
  else {
    if (cVar1 == '\x01') {
      uVar8 = uVar12 & 0xff;
      piVar14 = *(int **)(param_3 + 0xc);
      if (piVar14 == (int *)0x0) {
        *(uint *)(param_1 + iVar21) = uVar8;
        uVar5 = 0x366;
        uVar6 = 0x2c685c7f;
      }
      else {
        iVar20 = *piVar14;
        iVar15 = piVar14[2];
        piVar14 = *(int **)(iVar20 + 8);
        if (iVar15 != 0) {
          if (*piVar14 == 0x7615600d) {
            piVar19 = piVar14 + 1;
            bVar4 = false;
          }
          else {
            uVar9 = *(uint *)(iVar15 + 8);
            func_0x0c1d97ec(2,0x2c684ff4,0x378,0x2c689428,0x2c685c9a);
            iVar20 = FUN_0c1eb7f8(piVar14,iVar20,aiStack_18c,0,
                                  uVar9 & 0xffffff | (uint)*(byte *)(iVar15 + 0xc) << 0x18,0);
            if (iVar20 != 1) {
              *(uint *)(param_1 + iVar21) = uVar8;
              uVar5 = 0x37d;
              uVar6 = 0x2c685cab;
              goto LAB_0c1ebb34;
            }
            piVar19 = aiStack_18c;
            bVar4 = true;
          }
          if (*(ushort *)((int)piVar19 + 0xe) - 100 < 4) {
            iVar20 = piVar19[1];
            iVar16 = piVar19[2];
            uVar6 = FUN_0c1e6e74();
            iVar20 = func_0x0c4a1c98(uVar6,(int)piVar14 + iVar20 * iVar16 + 0xc0);
            if (iVar20 != 0) {
              uVar6 = FUN_0c1e7ef0();
              func_0x0c1d97ec(3,0x2c684ff4,0x387,0x2c689428,0x2c685cbc,iVar20,uVar6);
            }
          }
          uStack_2e8 = 0;
          sStack_2ec = **(short **)(*(int *)(param_3 + 0xc) + 4);
          sStack_2ea = (*(short **)(*(int *)(param_3 + 0xc) + 4))[1];
          if (psVar17 != (short *)0x0) {
            sStack_2ec = sStack_2ec - *psVar17;
            sStack_2ea = sStack_2ea - psVar17[1];
          }
          func_0x0c4741e0(auStack_2b4,iVar15,&sStack_2ec);
          if (uVar7 < 0xfd) {
            uVar10 = 0x1f01;
          }
          else {
            uVar10 = 0x1f00;
          }
          *(undefined2 *)(piVar19 + 0x14) = uVar10;
          uVar9 = *(uint *)(param_3 + 4);
          uVar8 = uVar7;
          if (uVar7 < 0xfd) {
            uVar8 = (uint)CONCAT11(bVar2,bVar2);
          }
          if (uVar7 < 0xfd) {
            uVar8 = uVar8 | uVar8 << 0x10;
          }
          iVar20 = func_0x0c4a0eb0(&iStack_23c,auStack_284,uVar5,auStack_2e4,piVar19,auStack_2b4,1,
                                   uVar13,(uVar9 & 0xff) << 0x10 | uVar9 & 0xff00 |
                                          (uVar9 << 8) >> 0x18 | 0xfd000000,uVar8,0x2000);
          if (iVar20 != 0) {
            uVar5 = FUN_0c1e7ef0();
            func_0x0c1d97ec(3,0x2c684ff4,0x39d,0x2c689428,0x2c685cfc,iVar20,uVar5);
          }
          if (bVar4) {
            uVar13 = FUN_0c1e7884();
            uVar13 = uVar13 & 0xff;
            if (uVar13 != 0) {
              uVar5 = FUN_0c1e7ef0(uVar13);
              func_0x0c1d97ec(3,0x2c684ff4,0x3a1,0x2c689428,0x2c68526e,uVar13,uVar5);
            }
            FUN_0c1e8abc(piVar19[5]);
          }
          else {
            uVar13 = FUN_0c1e7f48();
            uVar13 = uVar13 & 0xff;
            if (uVar13 != 0) {
              uVar6 = FUN_0c1e7ef0(uVar13);
              uVar5 = 0x3a4;
              goto LAB_0c1ebb08;
            }
          }
          goto LAB_0c1ebc9a;
        }
        *(uint *)(param_1 + iVar21) = uVar8;
        uVar5 = 0x36e;
        uVar6 = 0x2c685c8a;
      }
    }
    else if (cVar1 == '\x02') {
      piVar14 = *(int **)(param_3 + 0x10);
      if (piVar14 == (int *)0x0) {
        *(uint *)(param_1 + iVar21) = uVar12 & 0xff;
        uVar5 = 0x3aa;
        uVar6 = 0x2c685d8d;
      }
      else {
        iVar15 = *piVar14;
        iVar20 = FUN_0c1e9a70(aiStack_18c,iVar15,uVar7);
        if (iVar20 == 1) {
          psVar18 = (short *)piVar14[1];
          func_0x0c4a1d46(auStack_108);
          func_0x0c4a1d68((float)(longlong)(int)*psVar18,(float)(longlong)(int)psVar18[1],
                          auStack_108);
          if (psVar17 != (short *)0x0) {
            func_0x0c4a1d68((float)(longlong)-(int)*psVar17,(float)(longlong)-(int)psVar17[1],
                            auStack_108);
          }
          if ((*(byte *)(iVar15 + 0x11) & 7) == 1) {
            func_0x0c4a1da8(0x3f800000,
                            (float)(longlong)(int)(short)((psVar18[3] + 1) - psVar18[1]) *
                            0.00390625,auStack_108);
            func_0x0c4a1dfc(0x42b40000,auStack_108);
          }
          else {
            func_0x0c4a1da8((float)(longlong)(int)(short)((psVar18[2] + 1) - *psVar18) * 0.00390625,
                            0x3f800000,auStack_108);
          }
          func_0x0c4a1c68(&iStack_23c,auStack_284,uVar5,auStack_2e4,aiStack_18c,1);
          uVar13 = FUN_0c1e7f48();
          uVar13 = uVar13 & 0xff;
          if (uVar13 != 0) {
            uVar6 = FUN_0c1e7ef0(uVar13);
            uVar5 = 0x3c8;
            goto LAB_0c1ebb08;
          }
          goto LAB_0c1ebc9a;
        }
        uVar5 = 0x3b1;
        uVar6 = 0x2c685695;
      }
    }
    else {
      if (cVar1 != '\x03') goto LAB_0c1ebc9a;
      *(uint *)(param_1 + iVar21) = uVar12 & 0xff;
      uVar5 = 0x3cc;
      uVar6 = 0x2c685d99;
    }
LAB_0c1ebb34:
    func_0x0c1d97ec(3,0x2c684ff4,uVar5,0x2c689428,uVar6);
    uVar5 = 0;
  }
  return uVar5;
}



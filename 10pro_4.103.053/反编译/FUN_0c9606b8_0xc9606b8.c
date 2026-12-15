// FUN_0c9606b8 @ 0xc9606b8  (thumb)

void FUN_0c9606b8(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  undefined4 *puStack_8a0;
  int iStack_89c;
  undefined4 *puStack_898;
  uint uStack_894;
  uint uStack_890;
  short sStack_888;
  short sStack_886;
  short sStack_884;
  undefined4 uStack_880;
  undefined4 uStack_87c;
  int iStack_878;
  uint auStack_828 [10];
  uint uStack_800;
  int iStack_7fc;
  int iStack_7f8;
  
  if (param_1 == (undefined4 *)0x0) {
    puStack_898 = param_1;
    FUN_0ca3dfe4(0x2cced1f4,0x639);
LAB_0c960b84:
    param_1[0x15] = puStack_898;
    param_1[0x14] = uStack_894;
  }
  else {
    puStack_8a0 = param_1 + 0xe;
    FUN_0ca6c144(0,puStack_8a0,0xc9606b9,param_1,(uint)param_1[0xc] / 100,0);
    FUN_0ca61a5c(2,auStack_828 + 10);
    iVar11 = iStack_7fc +
             ((((iStack_7fc << 5 | uStack_800 >> 0x1b) - iStack_7fc) -
              (uint)(uStack_800 * 0x20 < uStack_800)) * 0x200 | uStack_800 * 0x1f >> 0x17) +
             (uint)CARRY4(uStack_800 * 0x3e00,uStack_800);
    uVar2 = iStack_7f8 / 1000;
    uStack_894 = uStack_800 * 1000000 + uVar2;
    puStack_898 = (undefined4 *)
                  (iStack_7fc +
                   (((iVar11 * 0x40 | uStack_800 * 0x3e01 >> 0x1a) - iVar11) -
                   (uint)(uStack_800 * 0xf8040 < uStack_800 * 0x3e01)) +
                   (uint)CARRY4(uStack_800 * 999999,uStack_800) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_800 * 1000000,uVar2));
    uVar2 = param_1[0x14];
    puVar4 = (undefined4 *)param_1[0x15];
    if (puStack_898 <= puVar4 &&
        (uint)(uVar2 <= uStack_894) <= (uint)((int)puStack_898 - (int)puVar4)) goto LAB_0c960b84;
    if (param_1[0xb] != 0) {
      uVar2 = FUN_0ca9dd58(uStack_894 - uVar2,
                           (int)puStack_898 + (-(uint)(uStack_894 < uVar2) - (int)puVar4),
                           param_1[0xb],0);
      uVar3 = FUN_0c960618(param_1,0x10,auStack_828 + 10,1);
      if ((int)uVar3 < 0) {
        if (uVar2 != 0) goto LAB_0c9607ac;
      }
      else {
        uVar3 = (uStack_800 << 0x19) >> 0x1b;
        if (((uStack_800 & 0x7c) != 0) && (uVar2 != 0)) {
          if (0x10 < uVar3) {
            FUN_0c983d1c(0x2ce0e34c,0x2cced234,uVar3);
            uVar3 = 0x10;
          }
LAB_0c9607ac:
          uStack_890 = uVar3;
          if ((int)uVar2 < 0x11) {
            uStack_890 = uVar2;
            if ((int)uVar3 <= (int)uVar2) {
              uStack_890 = uVar3;
            }
            FUN_0c960618(param_1,0x11,&uStack_880,uStack_890 << 3);
            if (0 < (int)uStack_890) {
              iStack_89c = 0;
              goto LAB_0c9607d8;
            }
LAB_0c9609e8:
            if ((int)uVar3 < (int)uVar2) {
              uVar8 = param_1[0x14];
              iVar7 = param_1[0x15];
              uVar12 = 0;
              iVar11 = param_1[0xb];
              do {
                iVar5 = uVar3 + uVar12;
                auStack_828[iVar5 * 10 + 0xc] = auStack_828[uVar3 * 10 + 2];
                auStack_828[iVar5 * 10 + 0xd] = auStack_828[uVar3 * 10 + 3];
                auStack_828[iVar5 * 10 + 0xe] = auStack_828[uVar3 * 10 + 4];
                auStack_828[iVar5 * 10 + 0x12] = auStack_828[uVar3 * 10 + 8];
                auStack_828[iVar5 * 10 + 0xf] = auStack_828[uVar3 * 10 + 5];
                auStack_828[iVar5 * 10 + 0x10] = auStack_828[uVar3 * 10 + 6];
                auStack_828[iVar5 * 10 + 0x11] = auStack_828[uVar3 * 10 + 7];
                uVar6 = iVar5 * iVar11 + iVar11;
                uVar12 = uVar12 + 1 & 0xff;
                auStack_828[iVar5 * 10 + 0x13] = auStack_828[uVar3 * 10 + 9];
                auStack_828[iVar5 * 10 + 10] = uVar6 + uVar8;
                auStack_828[iVar5 * 10 + 0xb] = iVar7 + (uint)CARRY4(uVar6,uVar8);
              } while ((int)uVar12 < (int)(uVar2 - uVar3));
            }
            else {
              iVar11 = uVar3 - uVar2;
              if (1 < iVar11) {
                FUN_0c960618(param_1,0x11,&uStack_880,(iVar11 + -1) * 8);
                if (iVar11 != 2) {
                  FUN_0c983d1c(0x2ce0e34c,0x2cced270,iVar11 + -1,uVar3,uVar2);
                }
              }
            }
            uStack_894 = auStack_828[uVar2 * 10];
            puStack_898 = (undefined4 *)auStack_828[uVar2 * 10 + 1];
            uStack_890 = uVar2;
          }
          else {
            iStack_89c = uVar2 - uVar3;
            FUN_0c983d1c(0x2ce0e34c,0x2cced24c,iStack_89c,uVar2,uVar3);
            FUN_0c960618(param_1,0x11,&uStack_880,uVar3 << 3);
            if (0 < (int)uVar3) {
LAB_0c9607d8:
              puVar4 = &uStack_880;
              puVar10 = auStack_828;
              iVar11 = iStack_89c;
              do {
                puVar10 = puVar10 + 10;
                iVar11 = iVar11 + 1;
                sStack_884 = CONCAT11(*(undefined1 *)(puVar4 + 1),*(undefined1 *)((int)puVar4 + 5));
                sStack_888 = CONCAT11(*(undefined1 *)puVar4,*(undefined1 *)((int)puVar4 + 1));
                sStack_886 = CONCAT11(*(undefined1 *)((int)puVar4 + 2),
                                      *(undefined1 *)((int)puVar4 + 3));
                FUN_0c9f6384(&sStack_888,&sStack_888,*(undefined1 *)(*(int *)(param_1[9] + 4) + 0xc)
                            );
                if (*(char *)(param_1 + 0x1b) == '\0') {
                  fVar13 = (float)(longlong)(int)sStack_888 * 0.15;
                  fVar14 = (float)(longlong)(int)sStack_886 * 0.15;
                }
                else {
                  if (sStack_888 == -0x8000) {
                    sStack_888 = 0x7fff;
                    fVar13 = 4915.0503;
                  }
                  else {
                    sStack_888 = -sStack_888;
                    fVar13 = (float)(longlong)(int)sStack_888 * 0.15;
                  }
                  if (sStack_886 == -0x8000) {
                    sStack_886 = 0x7fff;
                    fVar14 = 4915.0503;
                  }
                  else {
                    sStack_886 = -sStack_886;
                    fVar14 = (float)(longlong)(int)sStack_886 * 0.15;
                  }
                }
                puVar10[3] = (uint)fVar14;
                bVar1 = *(byte *)((int)puVar4 + 6);
                puVar10[2] = (uint)fVar13;
                iVar7 = param_1[0xb];
                puVar10[5] = param_1[0x16];
                puVar10[6] = param_1[0x17];
                uVar8 = param_1[0x18];
                puVar10[8] = (uint)(float)bVar1;
                puVar10[7] = uVar8;
                uVar8 = param_1[0x14];
                puVar10[4] = (uint)((float)(longlong)(int)sStack_884 * 0.15);
                *puVar10 = uVar8 + iVar7 * iVar11;
                puVar4 = puVar4 + 2;
                puVar10[1] = param_1[0x15] + (uint)CARRY4(uVar8,iVar7 * iVar11);
                puVar10[9] = (uint)*(byte *)(param_1 + 0x19);
              } while (iVar11 != uStack_890 + iStack_89c);
              if (iStack_89c == 0) goto LAB_0c9609e8;
            }
          }
          uVar2 = param_1[1];
          param_1[0x14] = uStack_894;
          param_1[0x15] = puStack_898;
          if (uVar2 < uStack_890) {
            FUN_0c983d1c(0x2ce0e34c,0x2cced28c,uStack_890 - uVar2,uStack_890,uVar2);
            uStack_890 = param_1[1];
          }
          if (0 < (int)uStack_890) {
            (*(code *)param_1[3])(param_1[7],auStack_828 + 10,uStack_890 * 0x28);
            FUN_0c961684(param_1 + 0x1c,param_1[0xb],auStack_828 + 10,uStack_890);
            goto LAB_0c960954;
          }
        }
      }
    }
  }
  FUN_0ca6c348(0,puStack_8a0);
  FUN_0ca6c144(0,puStack_8a0,0xc9606b9,param_1,(uint)param_1[0xc] / 100,0);
LAB_0c960954:
  if (*(char *)((int)param_1 + 0x6d) != '\0') {
    FUN_0c9614b0(param_1 + 0x1c,*param_1,*(undefined1 *)(param_1 + 10),
                 (uint)(0.0 < (float)(uint)param_1[0xc] * 8.0) *
                 (int)((float)(uint)param_1[0xc] * 8.0));
    *(undefined1 *)((int)param_1 + 0x6d) = 0;
  }
  uVar9 = param_1[0x23];
  FUN_0ca61a5c(2,&uStack_880);
  uVar2 = iStack_878 / 1000;
  iVar11 = uStack_87c +
           ((((uStack_87c << 5 | uStack_880 >> 0x1b) - uStack_87c) -
            (uint)(uStack_880 * 0x20 < uStack_880)) * 0x200 | uStack_880 * 0x1f >> 0x17) +
           (uint)CARRY4(uStack_880 * 0x3e00,uStack_880);
  FUN_0c961950(param_1 + 0x1c,uVar9,uStack_880 * 1000000 + uVar2,
               uStack_87c +
               (((iVar11 * 0x40 | uStack_880 * 0x3e01 >> 0x1a) - iVar11) -
               (uint)(uStack_880 * 0xf8040 < uStack_880 * 0x3e01)) +
               (uint)CARRY4(uStack_880 * 999999,uStack_880) +
               ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_880 * 1000000,uVar2));
  return;
}



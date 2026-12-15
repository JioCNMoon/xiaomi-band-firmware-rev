// FUN_0c9627c4 @ 0xc9627c4  (thumb)

void FUN_0c9627c4(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint *puStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  byte bStack_68;
  byte bStack_67;
  undefined4 uStack_64;
  short sStack_60;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  
  uStack_8c = *(uint *)(param_1 + 0x218);
  uStack_90 = *(uint *)(param_1 + 0x21c);
  if (*(char *)(param_1 + 0x250) != '\0') {
    FUN_0ca6c144(0,param_1 + 0x220,&UNK_0c964d81,param_1,*(uint *)(param_1 + 0x240) / 100,0);
  }
  FUN_0c961c68(param_1,0x1c,&bStack_68,2);
  if ((bStack_67 & 3) == 0) {
    uVar11 = bStack_68 & 8;
    uStack_98 = uVar11;
    if ((bStack_68 & 8) != 0) {
      if (*(short *)(param_1 + 0x280) != 0) {
        return;
      }
      param_2 = 1;
      FUN_0c983d1c(0x2ce0e518,0x2cced5f8);
      *(undefined1 *)(param_1 + 0x281) = 1;
      FUN_0c961f7c(param_1,0x7c,&uStack_50);
      uStack_50 = uStack_50 & 0xfffffffc | 2;
      FUN_0c961bd4(param_1,0x7c,&uStack_50);
      FUN_0ca545cc(0x1c2);
      uStack_98 = 1;
      uVar11 = 0;
    }
  }
  else {
    uVar11 = bStack_67 & 1;
    uStack_98 = uVar11;
    if ((bStack_67 & 1) != 0) {
      FUN_0c983d1c(0x2ce0e518,0x2cced60c);
      param_2 = 1;
      uStack_98 = 0;
      uVar11 = 1;
    }
  }
  puStack_80 = &uStack_50;
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)*puVar3)(puVar3,1);
  piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar4 + 8))(piVar4,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x14))
  ;
  piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  pcVar12 = *(code **)(*piVar4 + 0xc);
  if (pcVar12 != (code *)0x0) {
    (*pcVar12)(piVar4,3);
  }
  FUN_0c961d08(param_1,0x24,puStack_80,2);
  uVar22 = (uStack_50 & 0xff) + (uStack_50 >> 8 & 0x3f) * 0x100;
  if (uVar22 == 0) {
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)*puVar3)(puVar3,0);
    goto LAB_0c962ea2;
  }
  uVar13 = *(uint *)(param_1 + 0x23c);
  if (((param_2 == 0) && (*(char *)(param_1 + 0x4d) == '\0')) && (*(char *)(param_1 + 0xbd) == '\0')
     ) {
    if (uVar22 < uVar13) {
      FUN_0c983d1c(0x2ce0e518,0x2cced618,uVar22);
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
      (**(code **)*puVar3)(puVar3,0);
      goto LAB_0c962ea2;
    }
    bVar23 = false;
    if (uVar13 << 1 <= uVar22) {
      uVar11 = uVar13 * (uVar22 / uVar13);
      uVar22 = *(int *)(param_1 + 0x15c) * (uVar22 / uVar13);
      uStack_8c = uVar22 + *(uint *)(param_1 + 0x200);
      uStack_90 = *(int *)(param_1 + 0x204) + (uint)CARRY4(uVar22,*(uint *)(param_1 + 0x200));
      FUN_0c983d1c(0x2ce0e518,0x2cced634,uVar11);
      uVar13 = uVar11;
    }
  }
  else if (((uVar13 < uVar22) && (5 < uVar22 - uVar13)) && (uVar11 == 0)) {
    FUN_0ca61a5c(2,puStack_80);
    iVar9 = iStack_4c +
            ((((iStack_4c << 5 | uStack_50 >> 0x1b) - iStack_4c) -
             (uint)(uStack_50 * 0x20 < uStack_50)) * 0x200 | uStack_50 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_50 * 0x3e00,uStack_50);
    uVar11 = iStack_48 / 1000;
    uStack_8c = uStack_50 * 1000000 + uVar11;
    uStack_90 = iStack_4c +
                (((iVar9 * 0x40 | uStack_50 * 0x3e01 >> 0x1a) - iVar9) -
                (uint)(uStack_50 * 0xf8040 < uStack_50 * 0x3e01)) +
                (uint)CARRY4(uStack_50 * 999999,uStack_50) +
                ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000000,uVar11);
    FUN_0c983d1c(0x2ce0e518,0x2cced650,uVar22,*(undefined4 *)(param_1 + 0x23c));
    bVar23 = true;
    uVar13 = uVar22;
  }
  else {
    bVar23 = false;
    uVar13 = uVar22;
  }
  piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  puVar17 = *(undefined1 **)(param_1 + 0x24c);
  (**(code **)(*piVar4 + 4))
            (piVar4,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),1);
  *puVar17 = 0xa6;
  uVar13 = uVar13 + 2;
  piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar4 + 0x1c))(piVar4,puVar17,puVar17,uVar13);
  piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar4 + 4))
            (piVar4,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),0);
  uVar11 = *(uint *)(param_1 + 0x204);
  bVar24 = uStack_8c <= *(uint *)(param_1 + 0x200);
  if (uStack_90 < uVar11 || uVar11 - uStack_90 < (uint)bVar24) {
    FUN_0ca61a5c(2,puStack_80,uStack_90,(uVar11 - uStack_90) - (uint)!bVar24);
    iVar9 = iStack_4c +
            ((((iStack_4c << 5 | uStack_50 >> 0x1b) - iStack_4c) -
             (uint)(uStack_50 * 0x20 < uStack_50)) * 0x200 | uStack_50 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_50 * 0x3e00,uStack_50);
    uVar11 = iStack_48 / 1000;
    uStack_8c = uStack_50 * 1000000 + uVar11;
    uStack_90 = iStack_4c +
                (((iVar9 * 0x40 | uStack_50 * 0x3e01 >> 0x1a) - iVar9) -
                (uint)(uStack_50 * 0xf8040 < uStack_50 * 0x3e01)) +
                (uint)CARRY4(uStack_50 * 999999,uStack_50) +
                ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000000,uVar11);
    uVar11 = *(uint *)(param_1 + 0x200);
    uVar22 = *(uint *)(param_1 + 0x204);
    if (uStack_90 <= uVar22 && (uint)(uVar11 <= uStack_8c) <= uStack_90 - uVar22) {
      FUN_0c983d6c(0x2ce0e518,0x2cced66c,uVar11,uVar22,uStack_8c,uStack_90,uVar11 - uStack_8c,
                   (uVar22 - uStack_90) - (uint)(uVar11 < uStack_8c));
      *(uint *)(param_1 + 0x200) = uStack_8c;
      *(uint *)(param_1 + 0x204) = uStack_90;
      *(uint *)(param_1 + 0x218) = uStack_8c;
      *(uint *)(param_1 + 0x21c) = uStack_90;
      *(undefined4 *)(param_1 + 0x208) = 0;
      *(undefined4 *)(param_1 + 0x20c) = 0;
      *(undefined4 *)(param_1 + 0x210) = 0;
      *(undefined4 *)(param_1 + 0x214) = 0;
      piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
      (**(code **)(*piVar4 + 4))
                (piVar4,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),1);
      uStack_64 = CONCAT31(uStack_64._1_3_,0xc1);
      piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
      (**(code **)(*piVar4 + 0x1c))(piVar4,&uStack_64,puStack_80,3);
      uVar11 = uStack_50 >> 0x10;
      piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
      (**(code **)(*piVar4 + 4))
                (piVar4,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x10),0);
      fVar25 = *(float *)(param_1 + 0x48);
      fVar27 = fVar25;
      switch(uVar11 & 3) {
      case 0:
        *(undefined4 *)(param_1 + 0x48) = 0x40000000;
        fVar27 = 2.0;
        break;
      case 1:
        *(undefined4 *)(param_1 + 0x48) = 0x40800000;
        fVar27 = 4.0;
        break;
      case 2:
        *(undefined4 *)(param_1 + 0x48) = 0x41000000;
        fVar27 = 8.0;
        break;
      case 3:
        *(undefined4 *)(param_1 + 0x48) = 0x41800000;
        fVar27 = 16.0;
      }
      if (fVar25 != fVar27) {
        uVar28 = FUN_0ca9d35c(fVar27);
        FUN_0c983d1c(0x2ce0e518,0x2cced5e8,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
      }
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
      (**(code **)*puVar3)(puVar3,0);
      goto LAB_0c962ea2;
    }
    FUN_0c983d1c(0x2ce0e518,0x2cced698,uVar11,uVar22,uStack_8c,uStack_90);
  }
  FUN_0c961d08(param_1,0x22,puStack_80,2);
  fVar27 = (float)(longlong)(int)(short)uStack_50 * 0.001953125 + 23.0;
  FUN_0c961d08(param_1,0x1c,&bStack_68,2);
  if (uVar13 == 2) {
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)*puVar3)(puVar3,0);
  }
  else {
    uVar11 = 2;
    iVar9 = 0;
    uVar22 = 0;
    uStack_94 = 0;
    uStack_84 = 0;
    bVar24 = false;
    uStack_74 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    uStack_7c = 0;
    do {
      bVar1 = *(byte *)(*(int *)(param_1 + 0x24c) + uVar11);
      uVar14 = (uint)bVar1;
      iVar6 = *(int *)(param_1 + 0x24c) + uVar11;
      if ((uVar14 & 0xc0) == 0x40) {
        if ((bVar1 & 0x3c) == 0) goto LAB_0c9629fa;
        if ((uVar14 & 0x3c) == 4) {
          iVar10 = 4;
        }
        else {
          iVar10 = iVar9;
          if ((uVar14 & 0x3c) == 8) {
            iVar10 = 5;
          }
        }
LAB_0c962a00:
        iVar21 = iVar10;
        FUN_0c961d08(param_1,0x41,puStack_80,1);
        fVar26 = *(float *)(param_1 + 0x48);
        fVar25 = fVar26;
        switch(uStack_50 & 3) {
        case 0:
          *(undefined4 *)(param_1 + 0x48) = 0x40000000;
          fVar25 = 2.0;
          break;
        case 1:
          *(undefined4 *)(param_1 + 0x48) = 0x40800000;
          fVar25 = 4.0;
          break;
        case 2:
          fVar25 = 8.0;
          *(undefined4 *)(param_1 + 0x48) = 0x41000000;
          if (fVar26 != 8.0) goto LAB_0c962b3e;
          goto LAB_0c962a58;
        case 3:
          *(undefined4 *)(param_1 + 0x48) = 0x41800000;
          fVar25 = 16.0;
        }
        if (fVar26 != fVar25) {
LAB_0c962b3e:
          uVar28 = FUN_0ca9d35c(fVar25);
          FUN_0c983d1c(0x2ce0e518,0x2cced5e8,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
        }
LAB_0c962a58:
        bVar24 = true;
        iVar9 = iVar21;
      }
      else {
        if ((uVar14 & 0xc0) != 0x80) {
LAB_0c9629fa:
          iVar10 = 2;
          goto LAB_0c962a00;
        }
        uVar19 = (uVar14 << 0x1a) >> 0x1c;
        if ((uVar14 << 0x1c) >> 0x1e == 3) {
          iVar9 = 0xd;
          iVar21 = 0xd;
        }
        else {
          iVar9 = 7;
          iVar21 = 7;
          iVar10 = 7;
          if (uVar19 == 0) goto LAB_0c962a00;
        }
        uVar22 = uVar22 + 1;
        if ((int)(uVar19 << 0x1e) < 0) {
          sStack_60 = *(short *)(iVar6 + 5);
          uStack_64._0_2_ = (short)*(undefined4 *)(iVar6 + 1);
          iVar10 = (int)*(short *)(param_1 + 0x248) * (int)sStack_60;
          if (iVar10 < 0) {
            iVar10 = iVar10 + 0x1ff;
          }
          iVar10 = (int)(short)uStack_64 - ((iVar10 << 7) >> 0x10);
          if (iVar10 < 0x8000) {
            if (iVar10 + 0x8000 < 0 == SCARRY4(iVar10,0x8000)) {
              uVar8 = (undefined2)iVar10;
            }
            else {
              uVar8 = 0x8000;
            }
          }
          else {
            uVar8 = 0x7fff;
          }
          uStack_64._2_2_ = (short)((uint)*(undefined4 *)(iVar6 + 1) >> 0x10);
          uStack_64 = CONCAT22(uStack_64._2_2_,uVar8);
          FUN_0c983dbc(&uStack_64,&uStack_64,
                       *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x18));
          if (*(char *)(param_1 + 0x283) == '\0') {
            fVar25 = (float)(longlong)(int)(short)uStack_64;
            fVar26 = (float)(longlong)(int)uStack_64._2_2_;
            if (*(uint *)(*(int *)(param_1 + 0xd8) + 8) == uStack_70) goto LAB_0c962dca;
LAB_0c962c56:
            iVar6 = uStack_70 << 5;
            uStack_70 = uStack_70 + 1;
          }
          else {
            if ((short)uStack_64 == -0x8000) {
              fVar25 = 32767.0;
              uStack_64._0_2_ = 0x7fff;
            }
            else {
              uStack_64._0_2_ = -(short)uStack_64;
              fVar25 = (float)(longlong)(int)(short)uStack_64;
            }
            if (uStack_64._2_2_ == -0x8000) {
              fVar26 = 32767.0;
              uStack_64._2_2_ = 0x7fff;
            }
            else {
              uStack_64._2_2_ = -uStack_64._2_2_;
              fVar26 = (float)(longlong)(int)uStack_64._2_2_;
            }
            if (*(uint *)(*(int *)(param_1 + 0xd8) + 8) != uStack_70) goto LAB_0c962c56;
LAB_0c962dca:
            if (uStack_70 < 2) {
              uStack_70 = 1;
              iVar6 = 0;
            }
            else {
              iVar10 = 0x20;
              iVar6 = 0;
              do {
                iVar6 = iVar6 + 1;
                puVar3 = (undefined4 *)(*(int *)(param_1 + 0x3e0) + iVar10);
                puVar3[-8] = *puVar3;
                puVar3[-7] = puVar3[1];
                puVar3[-6] = puVar3[2];
                puVar3[-5] = puVar3[3];
                iVar10 = iVar10 + 0x20;
                puVar3[-4] = puVar3[4];
                puVar3[-3] = puVar3[5];
                puVar3[-2] = puVar3[6];
                puVar3[-1] = puVar3[7];
              } while (iVar6 != uStack_70 - 1);
              iVar6 = (uStack_70 + 0x7ffffff) * 0x20;
            }
          }
          uStack_7c = uStack_7c + 1;
          *(float *)(*(int *)(param_1 + 0x3e0) + iVar6 + 8) =
               *(float *)(param_1 + 0xb8) * 3.0517578e-05 * fVar25;
          *(float *)(*(int *)(param_1 + 0x3e0) + iVar6 + 0xc) =
               *(float *)(param_1 + 0xb8) * 3.0517578e-05 * fVar26;
          *(float *)(*(int *)(param_1 + 0x3e0) + iVar6 + 0x10) =
               *(float *)(param_1 + 0xb8) * 3.0517578e-05 * (float)(longlong)(int)sStack_60;
          *(float *)(*(int *)(param_1 + 0x3e0) + iVar6 + 0x14) = fVar27;
          uStack_84 = uVar22;
          if ((uVar19 & 1) != 0) {
            iVar6 = *(int *)(param_1 + 0x24c) + uVar11;
            uStack_64 = *(undefined4 *)(iVar6 + 7);
            sStack_60 = *(short *)(iVar6 + 0xb);
LAB_0c962cda:
            FUN_0c983dbc(&uStack_64,&uStack_64,
                         *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x18));
            if (*(char *)(param_1 + 0x283) == '\0') {
              fVar25 = (float)(longlong)(int)(short)uStack_64 * 9.80665;
              fVar26 = (float)(longlong)(int)uStack_64._2_2_ * 9.80665;
              if (*(uint *)(*(int *)(param_1 + 0x68) + 8) == uStack_6c) goto LAB_0c962e20;
LAB_0c962d1c:
              iVar6 = uStack_6c << 5;
              uStack_6c = uStack_6c + 1;
            }
            else {
              if ((short)uStack_64 == -0x8000) {
                fVar25 = 321334.5;
                uStack_64._0_2_ = 0x7fff;
              }
              else {
                uStack_64._0_2_ = -(short)uStack_64;
                fVar25 = (float)(longlong)(int)(short)uStack_64 * 9.80665;
              }
              if (uStack_64._2_2_ == -0x8000) {
                fVar26 = 321334.5;
                uStack_64._2_2_ = 0x7fff;
              }
              else {
                uStack_64._2_2_ = -uStack_64._2_2_;
                fVar26 = (float)(longlong)(int)uStack_64._2_2_ * 9.80665;
              }
              if (*(uint *)(*(int *)(param_1 + 0x68) + 8) != uStack_6c) goto LAB_0c962d1c;
LAB_0c962e20:
              if (uStack_6c < 2) {
                uStack_6c = 1;
                iVar6 = 0;
              }
              else {
                iVar10 = 0x20;
                iVar6 = 0;
                do {
                  iVar6 = iVar6 + 1;
                  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x3d8) + iVar10);
                  puVar3[-8] = *puVar3;
                  puVar3[-7] = puVar3[1];
                  puVar3[-6] = puVar3[2];
                  puVar3[-5] = puVar3[3];
                  iVar10 = iVar10 + 0x20;
                  puVar3[-4] = puVar3[4];
                  puVar3[-3] = puVar3[5];
                  puVar3[-2] = puVar3[6];
                  puVar3[-1] = puVar3[7];
                } while (iVar6 != uStack_6c - 1);
                iVar6 = (uStack_6c + 0x7ffffff) * 0x20;
              }
            }
            uStack_74 = uStack_74 + 1;
            *(float *)(*(int *)(param_1 + 0x3d8) + iVar6 + 8) =
                 fVar25 * *(float *)(param_1 + 0x48) * 3.0517578e-05;
            *(float *)(*(int *)(param_1 + 0x3d8) + iVar6 + 0xc) =
                 fVar26 * *(float *)(param_1 + 0x48) * 3.0517578e-05;
            *(float *)(*(int *)(param_1 + 0x3d8) + iVar6 + 0x10) =
                 (float)(longlong)(int)sStack_60 * 9.80665 * *(float *)(param_1 + 0x48) *
                 3.0517578e-05;
            *(float *)(*(int *)(param_1 + 0x3d8) + iVar6 + 0x14) = fVar27;
            uStack_94 = uVar22;
          }
        }
        else if ((uVar19 & 1) != 0) {
          uStack_64 = *(undefined4 *)(iVar6 + 1);
          sStack_60 = *(short *)(iVar6 + 5);
          goto LAB_0c962cda;
        }
      }
      uVar14 = uStack_7c;
      uVar11 = uVar11 + iVar21;
    } while (uVar11 < uVar13);
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)*puVar3)(puVar3,0);
    uStack_6c = uStack_74;
    if (uStack_74 == 0) {
      if (uStack_7c == 0) goto LAB_0c96337e;
      uStack_88 = FUN_0ca9dd58(uStack_8c - *(uint *)(param_1 + 0x200),
                               (uStack_90 - *(int *)(param_1 + 0x204)) -
                               (uint)(uStack_8c < *(uint *)(param_1 + 0x200)),uStack_7c,0);
      uVar11 = *(uint *)(param_1 + 400);
      if (uVar11 < uStack_88) {
        uVar13 = 0;
        uStack_7c = uStack_6c;
        goto LAB_0c962ada;
      }
      uStack_7c = uStack_74;
LAB_0c96318e:
      uStack_70 = uStack_8c;
      uStack_78 = uStack_90;
      bVar2 = false;
LAB_0c96319a:
      uVar11 = uStack_88;
      if ((uStack_98 != 0) || (((bVar23 && (!bVar24)) && (*(uint *)(param_1 + 400) <= uStack_88))))
      {
        uVar22 = *(uint *)(param_1 + 0x210);
        if (uVar22 != 0 || *(int *)(param_1 + 0x214) != 0) {
          uVar19 = *(uint *)(param_1 + 400);
          bVar2 = true;
          uVar13 = *(uint *)(param_1 + 0x1bc) - uVar19;
          if ((int)uVar13 < 0) {
            uVar13 = -uVar13;
          }
          uVar11 = *(uint *)(param_1 + 0x1bc);
          if ((uint)(0.0 < (float)uVar19 * 0.05) * (int)((float)uVar19 * 0.05) < uVar13) {
            uVar11 = uVar19;
          }
          uStack_70 = uVar14 * uVar11 + uVar22;
          uStack_78 = *(int *)(param_1 + 0x214) + (uint)CARRY4(uVar14 * uVar11,uVar22);
        }
      }
      uVar22 = *(uint *)(*(int *)(param_1 + 0xd8) + 8);
      if (uVar22 < uVar14) {
        FUN_0c983d6c(0x2ce0e518,0x2cced6f0,uVar14 - uVar22);
        uVar14 = *(uint *)(*(int *)(param_1 + 0xd8) + 8);
        if (uVar14 != 0) goto LAB_0c9631be;
      }
      else {
LAB_0c9631be:
        uVar22 = 0;
        uVar13 = uVar11 * (uVar14 - 1);
        uStack_74 = 0;
        uStack_94 = 0;
        do {
          iVar9 = *(int *)(param_1 + 0x3e0);
          iVar6 = uVar22 * 0x20;
          *(uint *)(iVar9 + iVar6) = uStack_70 - uVar13;
          *(uint *)(iVar9 + uVar22 * 0x20 + 4) = uStack_78 - (uStack_70 < uVar13);
          uVar20 = *(uint *)(param_1 + 600);
          uVar5 = *(uint *)(*(int *)(param_1 + 0x3e0) + iVar6);
          puVar3 = (undefined4 *)(*(int *)(param_1 + 0x3e0) + iVar6);
          uVar15 = puVar3[1];
          uVar19 = *(uint *)(param_1 + 0x25c);
          if ((uVar15 < uVar19 || uVar19 - uVar15 < (uint)(uVar5 <= uVar20)) ||
             ((uint)(uVar5 - uVar20 < 90000) <= -((uVar15 - uVar19) - (uint)(uVar5 < uVar20)))) {
            uVar19 = *(uint *)(param_1 + 0x1c0);
            *(uint *)(param_1 + 0x1c0) = uVar19 + 1;
            *(uint *)(param_1 + 0x1c4) = *(int *)(param_1 + 0x1c4) + (uint)(0xfffffffe < uVar19);
            if ((*(char *)(param_1 + 0xbc) != '\0') &&
               (uVar19 = (uint)*(byte *)(param_1 + 0xc0), uVar19 != 0)) {
              iVar9 = 0;
              FUN_0ca9dd58();
              if (uVar19 == 0 && iVar9 == 0) {
                if (uStack_74 < *(uint *)(*(int *)(param_1 + 0xd8) + 8)) {
                  uVar7 = puVar3[1];
                  puVar16 = (undefined4 *)(*(int *)(param_1 + 0x3e4) + uStack_74 * 0x20);
                  *puVar16 = *puVar3;
                  puVar16[1] = uVar7;
                  *(float *)(*(int *)(param_1 + 0x3e4) + uStack_74 * 0x20 + 8) =
                       *(float *)(*(int *)(param_1 + 0x3e0) + iVar6 + 8) -
                       *(float *)(param_1 + 0xc4);
                  *(float *)(*(int *)(param_1 + 0x3e4) + uStack_74 * 0x20 + 0xc) =
                       *(float *)(*(int *)(param_1 + 0x3e0) + iVar6 + 0xc) -
                       *(float *)(param_1 + 200);
                  *(float *)(*(int *)(param_1 + 0x3e4) + uStack_74 * 0x20 + 0x10) =
                       *(float *)(*(int *)(param_1 + 0x3e0) + iVar6 + 0x10) -
                       *(float *)(param_1 + 0xcc);
                  *(undefined4 *)(*(int *)(param_1 + 0x3e4) + uStack_74 * 0x20 + 0x14) =
                       *(undefined4 *)(*(int *)(param_1 + 0x3e0) + iVar6 + 0x14);
                  uStack_74 = uStack_74 + 1;
                }
                else {
                  uStack_94 = uStack_94 + 1;
                }
              }
            }
          }
          uVar22 = uVar22 + 1;
          uVar13 = uVar13 - uVar11;
        } while (uVar22 != uVar14);
        if (uStack_94 != 0) {
          FUN_0c983d6c(0x2ce0e518,0x2cced708,uStack_94,0);
        }
        if ((*(char *)(param_1 + 0xbc) != '\0') && (uStack_74 != 0)) {
          (**(code **)(param_1 + 0x7c))
                    (*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x3e4),uStack_74 << 5
                    );
          if (*(char *)(param_1 + 0xbd) != '\0') {
            (**(code **)(param_1 + 0x7c))
                      (*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x3e4),0);
            *(undefined1 *)(param_1 + 0xbd) = 0;
          }
          if (*(char *)(param_1 + 0xbc) != '\0') {
            FUN_0c9663a0(*(undefined4 *)(param_1 + 0xb8),param_1 + 0x288,1,
                         *(undefined4 *)(param_1 + 400),param_1 + 0xc4,
                         *(undefined4 *)(param_1 + 0x3e4),uStack_74,uVar11);
          }
        }
      }
      *(uint *)(param_1 + 0x1bc) = uStack_88;
      *(uint *)(param_1 + 0x210) = uStack_70;
      *(uint *)(param_1 + 0x214) = uStack_78;
    }
    else {
      iVar9 = uStack_8c - *(uint *)(param_1 + 0x200);
      iVar6 = (uStack_90 - *(int *)(param_1 + 0x204)) -
              (uint)(uStack_8c < *(uint *)(param_1 + 0x200));
      uVar11 = FUN_0ca9dd58(iVar9,iVar6,uStack_74,0);
      uVar13 = *(uint *)(param_1 + 0x158);
      if ((uVar13 < uVar11) && (*(int *)(param_1 + 0x268) == 1 && *(int *)(param_1 + 0x26c) == 0)) {
        if (uStack_7c != 0) goto LAB_0c962abc;
LAB_0c96305e:
        uStack_88 = uStack_7c;
        uStack_7c = uStack_8c;
        uStack_70 = uVar14;
        uStack_6c = uStack_90;
        uStack_78 = uVar14;
      }
      else {
        uVar13 = uVar11;
        if (uStack_7c == 0) goto LAB_0c96305e;
LAB_0c962abc:
        uStack_88 = FUN_0ca9dd58(iVar9,iVar6,uStack_7c,0);
        uVar11 = *(uint *)(param_1 + 400);
        uStack_7c = uStack_8c;
        uStack_6c = uStack_90;
        if (uVar11 < uStack_88) {
LAB_0c962ada:
          if (*(int *)(param_1 + 0x268) == 1 && *(int *)(param_1 + 0x26c) == 0) {
            uStack_88 = uVar11;
          }
          if (uStack_74 == 0) goto LAB_0c96318e;
        }
        if (uStack_94 < uVar22) {
          uVar11 = uStack_88 * (uVar22 - uStack_94);
          uStack_7c = uStack_8c - uVar11;
          uStack_6c = uStack_90 - (uStack_8c < uVar11);
        }
        if (uStack_84 < uVar22) {
          uVar11 = uVar13 * (uVar22 - uStack_84);
          uStack_70 = uStack_8c - uVar11;
          uStack_78 = uStack_90 - (uStack_8c < uVar11);
        }
        else {
          uStack_70 = uStack_8c;
          uStack_78 = uStack_90;
        }
      }
      uVar11 = uVar13;
      if (uStack_98 == 0) {
        bVar2 = bVar23;
        if (bVar23) {
          if (bVar24) {
            bVar2 = false;
          }
          else {
            bVar2 = bVar24;
            if (*(uint *)(param_1 + 0x158) <= uVar13) goto LAB_0c963480;
          }
        }
      }
      else {
LAB_0c963480:
        uVar22 = *(uint *)(param_1 + 0x208);
        if (uVar22 == 0 && *(int *)(param_1 + 0x20c) == 0) {
          bVar2 = false;
        }
        else {
          uVar20 = *(uint *)(param_1 + 0x158);
          uVar19 = *(uint *)(param_1 + 0x184) - uVar20;
          if ((int)uVar19 < 0) {
            uVar19 = -uVar19;
          }
          uVar11 = *(uint *)(param_1 + 0x184);
          if ((uint)(0.0 < (float)uVar20 * 0.05) * (int)((float)uVar20 * 0.05) < uVar19) {
            uVar11 = uVar20;
          }
          uStack_7c = uStack_74 * uVar11 + uVar22;
          uStack_6c = *(int *)(param_1 + 0x20c) + (uint)CARRY4(uStack_74 * uVar11,uVar22);
          bVar2 = true;
        }
      }
      uVar22 = *(uint *)(*(int *)(param_1 + 0x68) + 8);
      if (uVar22 < uStack_74) {
        FUN_0c983d6c(0x2ce0e518,0x2cced6bc,uStack_74 - uVar22);
        uStack_74 = *(uint *)(*(int *)(param_1 + 0x68) + 8);
        if (uStack_74 != 0) goto LAB_0c9634dc;
      }
      else {
LAB_0c9634dc:
        uVar22 = uStack_74;
        uVar19 = 0;
        uVar20 = uVar11 * (uStack_74 - 1);
        uStack_74 = 0;
        uStack_94 = 0;
        do {
          iVar9 = *(int *)(param_1 + 0x3d8);
          iVar6 = uVar19 * 0x20;
          *(uint *)(iVar9 + iVar6) = uStack_7c - uVar20;
          *(uint *)(iVar9 + uVar19 * 0x20 + 4) = uStack_6c - (uStack_7c < uVar20);
          uVar5 = *(uint *)(param_1 + 0x188);
          *(uint *)(param_1 + 0x188) = uVar5 + 1;
          *(uint *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + (uint)(0xfffffffe < uVar5);
          if ((*(char *)(param_1 + 0x4c) != '\0') &&
             (uVar5 = (uint)*(byte *)(param_1 + 0x50), uVar5 != 0)) {
            iVar9 = 0;
            FUN_0ca9dd58();
            if (uVar5 == 0 && iVar9 == 0) {
              if (uStack_74 < *(uint *)(*(int *)(param_1 + 0x68) + 8)) {
                puVar3 = (undefined4 *)(*(int *)(param_1 + 0x3d8) + iVar6);
                puVar16 = (undefined4 *)(*(int *)(param_1 + 0x3dc) + uStack_74 * 0x20);
                uVar7 = puVar3[1];
                *puVar16 = *puVar3;
                puVar16[1] = uVar7;
                *(float *)(*(int *)(param_1 + 0x3dc) + uStack_74 * 0x20 + 8) =
                     *(float *)(*(int *)(param_1 + 0x3d8) + iVar6 + 8) - *(float *)(param_1 + 0x54);
                *(float *)(*(int *)(param_1 + 0x3dc) + uStack_74 * 0x20 + 0xc) =
                     *(float *)(*(int *)(param_1 + 0x3d8) + iVar6 + 0xc) -
                     *(float *)(param_1 + 0x58);
                *(float *)(*(int *)(param_1 + 0x3dc) + uStack_74 * 0x20 + 0x10) =
                     *(float *)(*(int *)(param_1 + 0x3d8) + iVar6 + 0x10) -
                     *(float *)(param_1 + 0x5c);
                *(undefined4 *)(*(int *)(param_1 + 0x3dc) + uStack_74 * 0x20 + 0x14) =
                     *(undefined4 *)(*(int *)(param_1 + 0x3d8) + iVar6 + 0x14);
                uStack_74 = uStack_74 + 1;
              }
              else {
                uStack_94 = uStack_94 + 1;
              }
            }
          }
          uVar19 = uVar19 + 1;
          uVar20 = uVar20 - uVar11;
        } while (uVar19 != uVar22);
        if (uStack_94 != 0) {
          FUN_0c983d6c(0x2ce0e518,0x2cced6d4,uStack_94,0);
        }
        if ((*(char *)(param_1 + 0x4c) != '\0') && (uStack_74 != 0)) {
          (**(code **)(param_1 + 0xc))
                    (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x3dc),uStack_74 << 5
                    );
          if (*(char *)(param_1 + 0x4d) != '\0') {
            (**(code **)(param_1 + 0xc))
                      (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x3dc),0);
            *(undefined1 *)(param_1 + 0x4d) = 0;
          }
          if (*(char *)(param_1 + 0x4c) != '\0') {
            FUN_0c9663a0(*(undefined4 *)(param_1 + 0x48),param_1 + 0x288,0,
                         *(undefined4 *)(param_1 + 0x158),param_1 + 0x54,
                         *(undefined4 *)(param_1 + 0x3dc),uStack_74,uVar11);
          }
        }
      }
      *(uint *)(param_1 + 0x184) = uVar13;
      *(uint *)(param_1 + 0x208) = uStack_7c;
      *(uint *)(param_1 + 0x20c) = uStack_6c;
      if (uVar14 != 0) goto LAB_0c96319a;
    }
    if (bVar2) {
      if (uStack_78 <= uStack_6c && (uint)(uStack_7c <= uStack_70) <= uStack_78 - uStack_6c) {
        uStack_78 = uStack_6c;
        uStack_70 = uStack_7c;
      }
      *(uint *)(param_1 + 0x200) = uStack_70;
      *(uint *)(param_1 + 0x204) = uStack_78;
      goto LAB_0c962ea2;
    }
  }
LAB_0c96337e:
  *(uint *)(param_1 + 0x200) = uStack_8c;
  *(uint *)(param_1 + 0x204) = uStack_90;
LAB_0c962ea2:
  if (uStack_98 == 0) {
    return;
  }
  uStack_50 = *(uint *)(param_1 + 0x218);
  iStack_4c = *(undefined4 *)(param_1 + 0x21c);
  if ((int)((uint)bStack_68 << 0x1c) < 0) {
    iStack_48 = 1;
    (**(code **)(param_1 + 0xec))(*(undefined4 *)(param_1 + 0xfc),puStack_80,0x10);
  }
  if (*(char *)(param_1 + 0x280) == '\0') {
    puVar18 = (uint *)(param_1 + 0x270);
    do {
      bVar23 = *puVar18 == 0x7fffffff;
      if ((bVar23) && (bVar23 = (bool)hasExclusiveAccess(puVar18), bVar23)) {
        *puVar18 = *(uint *)(iRam200b8060 + 0x34);
      }
    } while (((!bVar23) && (iVar9 = FUN_0ca67ca8(puVar18), iVar9 < 0)) &&
            ((iVar9 == -4 || (iVar9 == -0x7d))));
    uVar13 = *(uint *)(param_1 + 0x40);
    uVar11 = uVar13 * *(int *)(*(int *)(param_1 + 0x68) + 0xc);
    uVar22 = *(uint *)(*(int *)(**(int **)(param_1 + 0x150) + 8) + 0x14);
    if ((uVar22 <= uVar11) && (uVar11 = uVar22, uVar22 < uVar13)) {
      uVar11 = uVar13;
    }
    *(uint *)(param_1 + 0x124) = uVar11;
    iVar9 = FUN_0c962110(param_1);
    ExclusiveAccess(puVar18);
    bVar23 = *puVar18 != (*puVar18 & 0x7fffffff);
    if (!bVar23) {
      *puVar18 = 0x7fffffff;
      iVar9 = 0;
    }
    if (bVar23 || iVar9 != 0) {
      FUN_0ca67ffc(puVar18);
    }
    FUN_0ca6c144(0,param_1 + 0x108,0xc962449,param_1,6000,0);
  }
  FUN_0c961f7c(param_1,0x7c,puStack_80);
  uStack_50 = uStack_50 & 0xfffffffc | 3;
  FUN_0c961bd4(param_1,0x7c,puStack_80);
  FUN_0ca545cc(0x1c2);
  return;
}



// FUN_0c346f0c @ 0xc346f0c  (thumb)

void FUN_0c346f0c(int param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  uint uStack_6c;
  byte bStack_64;
  byte bStack_63;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  
  uStack_60 = 0;
  uStack_5c = 0;
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)*puVar3)(puVar3,1);
  piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar4 + 8))(piVar4,*(undefined4 *)(*(int *)(param_1 + 0x150) + 4));
  piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  pcVar8 = *(code **)(*piVar4 + 0xc);
  if (pcVar8 != (code *)0x0) {
    (*pcVar8)(piVar4,3);
  }
  if (param_2 != 0) {
    if (*(char *)(param_1 + 0x1d0) != '\0') {
      fVar27 = (float)(uint)(*(int *)(param_1 + 0x54) + *(int *)(param_1 + 0xc4)) * 1.3;
      uVar13 = (uint)(0.0 < fVar27) * (int)fVar27;
      *(uint *)(param_1 + 0x1c0) = uVar13;
      FUN_0c14a59c(0,param_1 + 0x168,&UNK_0c407965,param_1,uVar13 / 100,0);
    }
    FUN_0c3469dc(param_1,0x1c,&bStack_64,2);
    if (((bStack_63 & 3) == 0) && ((int)((uint)bStack_64 << 0x1c) < 0)) {
      (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc))();
      return;
    }
  }
  FUN_0c3469dc(param_1,0x24,&uStack_58,2);
  uVar13 = (uStack_58 & 0xff) + (uStack_58 >> 8 & 0x3f) * 0x100;
  if (0x7ff < uVar13) {
    FUN_0c142194(&uStack_58);
    iVar17 = uStack_54 +
             ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
              (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
             (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
    uVar14 = iStack_50 / 1000;
    uVar19 = uStack_58 * 1000000 + uVar14;
    iVar17 = ((uStack_54 +
               (((iVar17 * 0x40 | uStack_58 * 0x3e01 >> 0x1a) - iVar17) -
               (uint)(uStack_58 * 0xf8040 < uStack_58 * 0x3e01)) +
               (uint)CARRY4(uStack_58 * 999999,uStack_58) +
              ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000000,uVar14)) -
             *(int *)(param_1 + 0x164)) - (uint)(uVar19 < *(uint *)(param_1 + 0x160));
    FUN_0c130d20(6,0x2cb6c95c,uVar13,iVar17,uVar19 - *(uint *)(param_1 + 0x160),iVar17);
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)*puVar3)(puVar3,0);
    uStack_58 = CONCAT31(uStack_58._1_3_,0xb0);
    FUN_0c34694c(param_1,0x7e,&uStack_58);
    return;
  }
  if (uVar13 == 0) {
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
    (**(code **)*puVar3)(puVar3,0);
    return;
  }
  puVar16 = *(undefined1 **)(param_1 + 0x1cc);
  *puVar16 = 0xa6;
  piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar4 + 4))(piVar4,*(undefined4 *)(*(int *)(param_1 + 0x150) + 8),1);
  uVar13 = uVar13 + 2;
  piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  iVar17 = 0;
  (**(code **)(*piVar4 + 0x1c))(piVar4,puVar16,puVar16,uVar13);
  piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)(*piVar4 + 4))(piVar4,*(undefined4 *)(*(int *)(param_1 + 0x150) + 8),0);
  uStack_58 = 0;
  uStack_54 = (uint)uStack_54._2_2_ << 0x10;
  FUN_0c3469dc(param_1,0x22,&uStack_58,2);
  fVar27 = (float)(longlong)(int)(short)uStack_58 * 0.001953125 + 23.0;
  FUN_0c3469dc(param_1,0x1c,&bStack_64,2);
  uVar14 = 2;
  uVar19 = 0;
  iVar21 = 0;
  do {
    while( true ) {
      iVar5 = *(int *)(param_1 + 0x1cc) + uVar14;
      bVar1 = *(byte *)(*(int *)(param_1 + 0x1cc) + uVar14);
      uVar9 = (uint)bVar1;
      if ((uVar9 & 0xc0) == 0x40) break;
      if ((uVar9 & 0xc0) == 0x80) {
        if ((uVar9 << 0x1c) >> 0x1e == 3) {
          iVar17 = 0xd;
        }
        else {
          iVar17 = 7;
        }
        uVar9 = (uVar9 << 0x1a) >> 0x1c;
        if (iVar21 == 0x78) goto LAB_0c347650;
        if (uVar19 == 0x78) goto LAB_0c3470a8;
        uVar22 = uVar9 & 1;
        if ((int)(uVar9 << 0x1e) < 0) {
          uStack_5c = *(short *)(iVar5 + 5);
          iVar11 = (int)*(short *)(param_1 + 0x1c8) * (int)uStack_5c;
          if (iVar11 < 0) {
            iVar11 = iVar11 + 0x1ff;
          }
          iVar11 = (int)(short)*(undefined4 *)(iVar5 + 1) - ((iVar11 << 7) >> 0x10);
          if (iVar11 < 0x8000) {
            if (iVar11 + 0x8000 < 0 == SCARRY4(iVar11,0x8000)) {
              uVar2 = (undefined2)iVar11;
            }
            else {
              uVar2 = 0x8000;
            }
          }
          else {
            uVar2 = 0x7fff;
          }
          uStack_60._2_2_ = (short)((uint)*(undefined4 *)(iVar5 + 1) >> 0x10);
          uStack_60 = CONCAT22(uStack_60._2_2_,uVar2);
          FUN_0c346c5c(&uStack_60);
          iVar5 = param_1 + uVar19 * 0x18;
          fVar26 = *(float *)(param_1 + 0xcc);
          *(float *)(iVar5 + 0xd3c) = fVar27;
          fVar26 = fVar26 * 3.0517578e-05;
          fVar25 = *(float *)(param_1 + 0xd4) + fVar26 * (float)(longlong)(int)(short)uStack_60;
          *(float *)(iVar5 + 0xd30) = fVar25;
          fVar24 = *(float *)(param_1 + 0xd8) + fVar26 * (float)(longlong)(int)uStack_60._2_2_;
          *(float *)(iVar5 + 0xd34) = fVar24;
          fVar26 = *(float *)(param_1 + 0xdc) + fVar26 * (float)(longlong)(int)uStack_5c;
          *(float *)(iVar5 + 0xd38) = fVar26;
          if (((((fVar25 != 3000.0 && fVar25 < 3000.0 == NAN(fVar25)) ||
                ((int)((uint)(fVar25 < -3000.0) << 0x1f) < 0)) ||
               (fVar24 != 3000.0 && fVar24 < 3000.0 == NAN(fVar24))) ||
              (((int)((uint)(fVar24 < -3000.0) << 0x1f) < 0 ||
               (fVar26 != 3000.0 && fVar26 < 3000.0 == NAN(fVar26))))) ||
             ((int)((uint)(fVar26 < -3000.0) << 0x1f) < 0)) {
            YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,4,0,0x2cb6c9d8);
          }
          sRam201070c8 = sRam201070c8 + 1;
          if (sRam201070c8 == 3000) {
            iVar5 = param_1 + uVar19 * 0x18;
            uVar28 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0xd30));
            uVar30 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0xd38));
            uVar29 = FUN_0c67ddfc(*(undefined4 *)(iVar5 + 0xd34));
            FUN_0c130d20(6,0x2cb6c9e0,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar29,uVar30);
            sRam201070c8 = 0;
          }
          uVar19 = uVar19 + 1;
          if (uVar22 != 0) {
            iVar5 = *(int *)(param_1 + 0x1cc) + uVar14;
            uStack_60 = *(uint *)(iVar5 + 7);
            uStack_5c = *(short *)(iVar5 + 0xb);
LAB_0c34742e:
            FUN_0c346c5c(&uStack_60);
            fVar26 = *(float *)(param_1 + 0x5c);
            iVar11 = param_1 + iVar21 * 0x18;
            *(float *)(iVar11 + 0x1fc) = fVar27;
            fVar24 = *(float *)(param_1 + 100) +
                     (float)(longlong)(int)(short)uStack_60 * 9.80665 * fVar26 * 3.0517578e-05;
            *(float *)(iVar11 + 0x1f0) = fVar24;
            fVar25 = *(float *)(param_1 + 0x68) +
                     (float)(longlong)(int)uStack_60._2_2_ * 9.80665 * fVar26 * 3.0517578e-05;
            *(float *)(iVar11 + 500) = fVar25;
            iVar5 = (int)fVar24;
            fVar26 = *(float *)(param_1 + 0x6c) +
                     (float)(longlong)(int)uStack_5c * 9.80665 * fVar26 * 3.0517578e-05;
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            *(float *)(iVar11 + 0x1f8) = fVar26;
            if (iVar5 < 0xc9) {
              iVar5 = (int)fVar25;
              if (iVar5 < 0) {
                iVar5 = -iVar5;
              }
              if (iVar5 < 0xc9) {
                iVar5 = (int)fVar26;
                if (iVar5 < 0) {
                  iVar5 = -iVar5;
                }
                if (iVar5 < 0xc9) {
                  sRam201070c4 = sRam201070c4 + 1;
                  if (sRam201070c4 == 3000) {
                    uVar28 = FUN_0c67ddfc(fVar24);
                    uVar9 = (uint)uRam201070c6;
                    uVar30 = FUN_0c67ddfc(fVar26);
                    uVar29 = FUN_0c67ddfc(fVar25);
                    FUN_0c130d20(6,0x2cb6ca5c,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar29,
                                 uVar30,uVar9);
                    sRam201070c4 = 0;
                  }
                  iVar21 = iVar21 + 1;
                  goto LAB_0c347066;
                }
              }
            }
            uRam201070c6 = uRam201070c6 + 1;
            uVar9 = (uint)uRam201070c6;
            uVar28 = FUN_0c67ddfc(fVar24);
            uVar30 = FUN_0c67ddfc(fVar26);
            uVar29 = FUN_0c67ddfc(fVar25);
            uVar15 = (undefined4)((ulonglong)uVar29 >> 0x20);
            iVar5 = param_1 + iVar21 * 0x18;
            FUN_0c130d20(3,0x2cb6ca18,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar29,uVar30,
                         uVar9);
            fVar26 = *(float *)(iVar5 + 0x1f0);
            if (fVar26 == 200.0 || fVar26 < 200.0 != NAN(fVar26)) {
              if ((int)((uint)(fVar26 < -200.0) << 0x1f) < 0) {
                uVar18 = 4;
                uVar12 = 8;
              }
              else {
                fVar26 = *(float *)(iVar5 + 500);
                if (fVar26 == 200.0 || fVar26 < 200.0 != NAN(fVar26)) {
                  if ((int)((uint)(fVar26 < -200.0) << 0x1f) < 0) {
                    uVar18 = 4;
                    uVar12 = 0xc;
                  }
                  else {
                    fVar26 = *(float *)(iVar5 + 0x1f8);
                    uVar12 = 0x10;
                    if (fVar26 == 200.0 || fVar26 < 200.0 != NAN(fVar26)) {
                      uVar18 = 4;
                    }
                    else {
                      uVar18 = 3;
                    }
                  }
                }
                else {
                  uVar18 = 3;
                  uVar12 = 0xc;
                }
              }
            }
            else {
              uVar18 = 3;
              uVar12 = 8;
            }
            YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,1,0,0x2cb6c9d8,uVar15,
                            *(undefined8 *)(param_1 + 0x160),uVar12,uVar18);
          }
        }
        else if (uVar22 != 0) {
          uStack_60 = *(uint *)(iVar5 + 1);
          uStack_5c = *(short *)(iVar5 + 5);
          goto LAB_0c34742e;
        }
      }
      else {
LAB_0c347054:
        if (iVar21 == 0x78) goto LAB_0c347650;
        if (uVar19 == 0x78) goto LAB_0c3470a8;
        iVar17 = 2;
      }
LAB_0c347066:
      uVar14 = uVar14 + iVar17;
      if (uVar13 <= uVar14) goto LAB_0c3470a8;
    }
    if ((bVar1 & 0x3c) == 0) goto LAB_0c347054;
    if ((uVar9 & 0x3c) == 4) {
      if (iVar21 == 0x78) {
LAB_0c347650:
        puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
        iVar21 = 0x78;
        (**(code **)*puVar3)(puVar3,0);
        goto LAB_0c347666;
      }
      if (uVar19 != 0x78) {
        iVar17 = 4;
        goto LAB_0c347066;
      }
      break;
    }
    if ((uVar9 & 0x3c) == 8) {
      if (iVar21 == 0x78) goto LAB_0c347650;
      if (uVar19 != 0x78) {
        iVar17 = 5;
        goto LAB_0c34709e;
      }
      break;
    }
    if (iVar21 == 0x78) goto LAB_0c347650;
    if (uVar19 == 0x78) break;
LAB_0c34709e:
    uVar14 = uVar14 + iVar17;
  } while (uVar14 < uVar13);
LAB_0c3470a8:
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
  (**(code **)*puVar3)(puVar3,0);
  if (iVar21 != 0) {
LAB_0c347666:
    uVar13 = *(uint *)(param_1 + 0x158);
    uVar14 = *(uint *)(param_1 + 0x160);
    iVar17 = *(int *)(param_1 + 0x164);
    if (uVar13 == 0 && *(int *)(param_1 + 0x15c) == 0) {
      uVar13 = *(uint *)(param_1 + 0x50);
      FUN_0c130d20(3,0x2cb6caa4);
      uVar14 = *(uint *)(param_1 + 0x160);
      iVar17 = *(int *)(param_1 + 0x164);
    }
    else {
      uVar13 = FUN_0c67e7f8(uVar14 - uVar13,
                            (iVar17 - *(int *)(param_1 + 0x15c)) - (uint)(uVar14 < uVar13),iVar21,0)
      ;
    }
    uVar9 = uVar13 * (iVar21 + -1);
    iVar5 = param_1;
    do {
      *(uint *)(iVar5 + 0x1e8) = uVar14 - uVar9;
      *(uint *)(iVar5 + 0x1ec) = iVar17 - (uint)(uVar14 < uVar9);
      iVar5 = iVar5 + 0x18;
      uVar9 = uVar9 - uVar13;
    } while (iVar5 != param_1 + iVar21 * 0x18);
    if (param_2 == 0) goto LAB_0c3470c6;
    uVar9 = *(uint *)(param_1 + 0x50);
    if (uVar9 < uVar13) {
      uVar13 = uVar13 - uVar9;
    }
    else {
      uVar13 = uVar9 - uVar13;
    }
    if (uVar9 >> 3 < uVar13) {
      uVar13 = *(uint *)(param_1 + 0x1868);
      if ((uVar13 == 0 && *(int *)(param_1 + 0x186c) == 0) ||
         ((uint)(uVar14 - uVar13 < 0xd693a401) <=
          -((iVar17 - *(int *)(param_1 + 0x186c)) - (uint)(uVar14 < uVar13)))) {
        YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,1,0,0x2cb6c9d8);
        *(undefined4 *)(param_1 + 0x1868) = *(undefined4 *)(param_1 + 0x160);
        *(undefined4 *)(param_1 + 0x186c) = *(undefined4 *)(param_1 + 0x164);
      }
    }
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),param_1 + 0x1e8,iVar21 * 0x18);
    iRam201070c0 = iRam201070c0 + 1;
    if (0x9c4 < iRam201070c0) {
      uVar15 = *(undefined4 *)(param_1 + 0x160);
      uVar18 = *(undefined4 *)(param_1 + 0x164);
      iRam201070c0 = 0;
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x5c));
      uVar14 = (uint)uStack_5c._1_1_;
      uVar9 = (uint)(byte)uStack_5c;
      uVar13 = uStack_60 >> 0x18;
      uVar22 = uStack_60 >> 0x10 & 0xff;
      uVar23 = uStack_60 >> 8 & 0xff;
      uVar6 = uStack_60 & 0xff;
      iVar17 = (int)uStack_5c;
      iVar21 = (int)uStack_60._2_2_;
      iVar5 = (int)(short)uStack_60;
      uVar28 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1f8));
      uVar30 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 500));
      uVar29 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1f0));
      FUN_0c130d20(6,0x2cb6cb40,uVar15,uVar18,uVar29,uVar30,uVar28,iVar5,iVar21,iVar17,uVar6,uVar23,
                   uVar22,uVar13,uVar9,uVar14);
    }
  }
  uVar14 = *(uint *)(param_1 + 0x160);
  iVar17 = *(int *)(param_1 + 0x164);
LAB_0c3470c6:
  if (uVar19 != 0) {
    uVar13 = *(uint *)(param_1 + 0x158);
    if (uVar13 == 0 && *(int *)(param_1 + 0x15c) == 0) {
      uVar13 = *(uint *)(param_1 + 0xc0);
      FUN_0c130d20(3,0x2cb6cc40);
      uVar14 = *(uint *)(param_1 + 0x160);
      iVar17 = *(int *)(param_1 + 0x164);
    }
    else {
      uVar13 = FUN_0c67e7f8(uVar14 - uVar13,
                            (iVar17 - *(int *)(param_1 + 0x15c)) - (uint)(uVar14 < uVar13),uVar19,0)
      ;
    }
    uVar9 = *(uint *)(param_1 + 0x1d8);
    uVar23 = *(uint *)(param_1 + 0x1dc);
    uVar22 = uVar13 * (uVar19 - 1);
    uStack_6c = 0;
    puVar10 = (uint *)(param_1 + 0xd28);
    puVar20 = puVar10 + uVar19 * 6;
    do {
      uVar6 = uVar14 - uVar22;
      uVar7 = iVar17 - (uint)(uVar14 < uVar22);
      *puVar10 = uVar6;
      puVar10[1] = uVar7;
      uVar22 = uVar22 - uVar13;
      puVar10 = puVar10 + 6;
      if ((uVar23 <= uVar7 && (uint)(uVar6 <= uVar9) <= uVar23 - uVar7) &&
         (-((uVar7 - uVar23) - (uint)(uVar6 < uVar9)) < (uint)(uVar6 - uVar9 < 90000))) {
        uStack_6c = uStack_6c + 1 & 0xff;
      }
    } while (puVar10 != puVar20);
    if ((param_2 != 0) && (uStack_6c < uVar19)) {
      uVar9 = *(uint *)(param_1 + 0xc0);
      if (uVar9 < uVar13) {
        uVar13 = uVar13 - uVar9;
      }
      else {
        uVar13 = uVar9 - uVar13;
      }
      if (uVar9 >> 3 < uVar13) {
        uVar13 = *(uint *)(param_1 + 0x1868);
        if ((uVar13 == 0 && *(int *)(param_1 + 0x186c) == 0) ||
           ((uint)(uVar14 - uVar13 < 0xd693a401) <=
            -((iVar17 - *(int *)(param_1 + 0x186c)) - (uint)(uVar14 < uVar13)))) {
          YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,4,0,0x2cb6c9d8);
          *(undefined4 *)(param_1 + 0x1868) = *(undefined4 *)(param_1 + 0x160);
          *(undefined4 *)(param_1 + 0x186c) = *(undefined4 *)(param_1 + 0x164);
        }
      }
      (**(code **)(param_1 + 0x80))
                (*(undefined4 *)(param_1 + 0x8c),uStack_6c * 0x18 + param_1 + 0xd28,
                 (uVar19 - uStack_6c) * 0x18);
      uVar14 = *(uint *)(param_1 + 0x160);
      iVar17 = *(int *)(param_1 + 0x164);
    }
  }
  *(uint *)(param_1 + 0x158) = uVar14;
  *(int *)(param_1 + 0x15c) = iVar17;
  return;
}



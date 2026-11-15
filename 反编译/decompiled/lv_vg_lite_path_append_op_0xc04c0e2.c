/* lv_vg_lite_path_append_op @ 0xc04c0e2 */

void lv_vg_lite_path_append_op(uint param_1,undefined4 param_2,float *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined8 *unaff_r7;
  int iVar17;
  int unaff_r8;
  undefined4 uVar18;
  float *unaff_r10;
  undefined4 uVar19;
  undefined4 *in_r12;
  float *pfVar20;
  undefined8 in_d7;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  unaff_r7[4] = in_d7;
  *unaff_r7 = uRam0c04c108;
  if ((param_1 & 1) == 0) {
    uVar14 = 0;
    do {
      uVar14 = uVar14 + 1;
    } while ((1 << (uVar14 & 0xff) & param_1) == 0);
  }
  else {
    uVar14 = 0;
  }
  uVar16 = 0;
  uVar11 = *(uint *)((int)unaff_r7 + 0x2c);
  pfVar13 = param_3;
code_r0x0c04bd6e:
  if (uVar14 == 0) goto code_r0x0c04c054;
code_r0x0c04bd74:
  uVar8 = 0;
  uVar1 = 0;
  uVar4 = uVar16;
  do {
    uVar8 = uVar8 + 1;
    uVar1 = uVar4 & 1 | uVar1 << 1;
    uVar4 = uVar4 >> 1;
  } while (uVar8 != uVar14);
  puVar9 = (undefined4 *)(*(int *)(unaff_r7 + 7) + uVar1 * 4);
  pfVar10 = unaff_r10 + uVar1;
  puVar15 = in_r12;
  pfVar20 = pfVar13;
  do {
    in_r12 = puVar15 + 1;
    *puVar9 = *puVar15;
    if (param_3 != (float *)0x0) {
      pfVar13 = pfVar20 + 1;
      uVar16 = uVar16 + 1;
      *pfVar10 = *pfVar20;
      if (uVar11 == uVar16) {
code_r0x0c04bdae:
        if (*(int *)((int)unaff_r7 + 0x2c) != 1) {
          unaff_r7[6] = uRam0c04c078;
          uVar2 = *(undefined4 *)(unaff_r7 + 6);
          uVar5 = *(undefined4 *)((int)unaff_r7 + 0x34);
          iVar12 = 1;
          unaff_r7[2] = uRam0c04c080;
          *(undefined4 *)((int)unaff_r7 + 0x3c) = 2;
          *(float **)(unaff_r7 + 0x17) = unaff_r10;
          *(int *)(unaff_r7 + 5) = unaff_r8;
          while( true ) {
            uVar21 = func_0x0c04cf00(uVar2,uVar5,uVar2,uVar5);
            unaff_r7[10] = uVar21;
            if (iVar12 != 0) {
              uVar14 = 0;
              iVar6 = iVar12 << 2;
              iVar7 = *(int *)((int)unaff_r7 + 0x3c) << 2;
              iVar17 = *(int *)(unaff_r7 + 0x17) + iVar12 * 4;
              iVar12 = *(int *)(unaff_r7 + 7) + iVar12 * 8;
              do {
                uVar18 = *(undefined4 *)(unaff_r7 + 2);
                uVar19 = *(undefined4 *)((int)unaff_r7 + 0x14);
                unaff_r7[0x10] = unaff_r7[4];
                unaff_r7[0xc] = unaff_r7[6];
                *(int *)((int)unaff_r7 + 0x7c) = iVar17;
                *(uint *)((int)unaff_r7 + 0x4c) = uVar14;
                *(int *)(unaff_r7 + 8) = iVar17;
                unaff_r7[0xd] = unaff_r7[3];
                uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
                uVar5 = *(undefined4 *)((int)unaff_r7 + 0x84);
                *(int *)((int)unaff_r7 + 0x44) = iVar7;
                *(int *)(unaff_r7 + 9) = iVar6;
                *(int *)(unaff_r7 + 0xf) = iVar12;
                pfVar13 = (float *)(*(int *)(unaff_r7 + 7) + uVar14 * 4);
                puVar15 = (undefined4 *)(iVar12 - iVar6);
                pfVar10 = (float *)(iVar17 - iVar6);
                while( true ) {
                  uVar21 = func_0x0c04d0d8(*(undefined4 *)(unaff_r7 + 10),
                                           *(undefined4 *)((int)unaff_r7 + 0x54),
                                           *(undefined4 *)(unaff_r7 + 0xc),
                                           *(undefined4 *)((int)unaff_r7 + 100));
                  uVar21 = func_0x0c04cd80((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),uVar18,
                                           uVar19);
                  uVar22 = func_0x0c04d0d8(*(undefined4 *)(unaff_r7 + 10),
                                           *(undefined4 *)((int)unaff_r7 + 0x54),
                                           *(undefined4 *)(unaff_r7 + 0xd),
                                           *(undefined4 *)((int)unaff_r7 + 0x6c));
                  uVar22 = func_0x0c04cd80((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar2,uVar5)
                  ;
                  unaff_r7[0x10] = uVar22;
                  uVar22 = func_0x0c04d0d0(*puVar15);
                  unaff_r7[0xe] = uVar22;
                  uVar22 = func_0x0c04d0d0(**(undefined4 **)((int)unaff_r7 + 0x7c));
                  uVar2 = (undefined4)((ulonglong)uVar22 >> 0x20);
                  unaff_r7[0xb] = uVar21;
                  uVar21 = func_0x0c04d0d8((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),
                                           *(undefined4 *)(unaff_r7 + 0xe),
                                           *(undefined4 *)((int)unaff_r7 + 0x74));
                  uVar23 = func_0x0c04d0d8(*(undefined4 *)(unaff_r7 + 0x10),
                                           *(undefined4 *)((int)unaff_r7 + 0x84),(int)uVar22,uVar2);
                  uVar21 = func_0x0c04cd80((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar23,
                                           (int)((ulonglong)uVar23 >> 0x20));
                  uVar5 = (undefined4)((ulonglong)uVar21 >> 0x20);
                  uVar22 = func_0x0c04d0d8(*(undefined4 *)(unaff_r7 + 0xb),
                                           *(undefined4 *)((int)unaff_r7 + 0x5c),(int)uVar22,uVar2);
                  uVar23 = func_0x0c04d0d8(*(undefined4 *)(unaff_r7 + 0x10),
                                           *(undefined4 *)((int)unaff_r7 + 0x84),
                                           *(undefined4 *)(unaff_r7 + 0xe),
                                           *(undefined4 *)((int)unaff_r7 + 0x74));
                  uVar22 = func_0x0c04cf00((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                                           (int)((ulonglong)uVar23 >> 0x20));
                  uVar18 = (undefined4)((ulonglong)uVar22 >> 0x20);
                  uVar23 = func_0x0c04d0d0(*pfVar13);
                  func_0x0c04cd80((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar21,uVar5);
                  uVar2 = func_0x0c04cda0();
                  *puVar15 = uVar2;
                  uVar23 = func_0x0c04d0d0(*pfVar10);
                  func_0x0c04cd80((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,uVar18);
                  uVar2 = func_0x0c04cda0();
                  puVar9 = *(undefined4 **)((int)unaff_r7 + 0x7c);
                  *puVar9 = uVar2;
                  *(undefined4 **)((int)unaff_r7 + 0x7c) = puVar9 + 1;
                  fVar3 = (float)func_0x0c04cda0((int)uVar21,uVar5);
                  *pfVar13 = *pfVar13 + fVar3;
                  fVar3 = (float)func_0x0c04cda0((int)uVar22,uVar18);
                  uVar18 = *(undefined4 *)(unaff_r7 + 0xc);
                  uVar19 = *(undefined4 *)((int)unaff_r7 + 100);
                  uVar2 = *(undefined4 *)(unaff_r7 + 0xd);
                  uVar5 = *(undefined4 *)((int)unaff_r7 + 0x6c);
                  puVar9 = *(undefined4 **)(unaff_r7 + 0xf);
                  *pfVar10 = *pfVar10 + fVar3;
                  if (puVar9 == puVar15 + 1) break;
                  unaff_r7[0xc] = unaff_r7[0xb];
                  unaff_r7[0xd] = unaff_r7[0x10];
                  pfVar13 = pfVar13 + 1;
                  puVar15 = puVar15 + 1;
                  pfVar10 = pfVar10 + 1;
                }
                iVar7 = *(int *)((int)unaff_r7 + 0x44);
                iVar6 = *(int *)(unaff_r7 + 9);
                iVar17 = *(int *)(unaff_r7 + 8) + iVar7;
                uVar14 = *(int *)((int)unaff_r7 + 0x4c) + *(int *)((int)unaff_r7 + 0x3c);
                iVar12 = (int)puVar9 + iVar7;
              } while (uVar14 < *(uint *)((int)unaff_r7 + 0x2c));
            }
            iVar6 = *(int *)((int)unaff_r7 + 0x3c) << 1;
            if (*(uint *)((int)unaff_r7 + 0x2c) < (uint)(*(int *)((int)unaff_r7 + 0x3c) << 1))
            break;
            uVar21 = func_0x0c04ce28(iVar6);
            uVar21 = func_0x0c04d088(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),
                                     (int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
            iVar12 = (int)((ulonglong)uVar21 >> 0x20);
            uVar2 = (undefined4)uVar21;
            uVar5 = func_0x0c04d0d8(uVar2,iVar12,0,0xc0000000);
            uVar21 = func_0x0c04d0a8(uVar5);
            *(int *)((int)unaff_r7 + 0xc) = iVar12 + -0x80000000;
            *(undefined4 *)(unaff_r7 + 1) = uVar2;
            unaff_r7[4] = uVar21;
            uVar21 = func_0x0c04d0a8((int)unaff_r7[1]);
            unaff_r7[3] = uVar21;
            uVar21 = func_0x0c04cc18(uVar5);
            unaff_r7[2] = uVar21;
            uVar21 = func_0x0c04cc18(uVar2);
            iVar12 = *(int *)((int)unaff_r7 + 0x3c);
            unaff_r7[6] = uVar21;
            uVar5 = (undefined4)((ulonglong)uVar21 >> 0x20);
            uVar2 = (undefined4)uVar21;
            *(int *)((int)unaff_r7 + 0x3c) = iVar6;
          }
          unaff_r10 = *(float **)(unaff_r7 + 0x17);
          unaff_r8 = *(int *)(unaff_r7 + 5);
        }
        if (unaff_r8 != 0) {
          iVar12 = *(int *)((int)unaff_r7 + 0x2c);
          pfVar10 = *(float **)(unaff_r7 + 7);
          pfVar13 = pfVar10 + *(int *)((int)unaff_r7 + 0x2c);
          do {
            *pfVar10 = *pfVar10 / (float)(longlong)iVar12;
            pfVar10 = pfVar10 + 1;
            *unaff_r10 = *unaff_r10 / (float)(longlong)iVar12;
            unaff_r10 = unaff_r10 + 1;
          } while (pfVar13 != pfVar10);
          return;
        }
        return;
      }
      goto code_r0x0c04bd6e;
    }
    uVar16 = uVar16 + 1;
    *pfVar10 = 0.0;
    pfVar13 = pfVar20 + 1;
    if (uVar11 == uVar16) goto code_r0x0c04bdae;
    if (uVar14 != 0) goto code_r0x0c04bd74;
code_r0x0c04c054:
    puVar9 = *(undefined4 **)(unaff_r7 + 7);
    pfVar10 = unaff_r10;
    puVar15 = in_r12;
    pfVar20 = pfVar13;
  } while( true );
}


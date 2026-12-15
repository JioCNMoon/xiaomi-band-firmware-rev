// FUN_0c392180 @ 0xc392180  (thumb)

undefined4 FUN_0c392180(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined4 unaff_r4;
  undefined1 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 unaff_r5;
  uint uVar19;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined1 *puVar20;
  undefined4 unaff_r10;
  code *pcVar21;
  undefined4 unaff_r11;
  uint uVar22;
  undefined4 in_lr;
  bool bVar23;
  undefined8 uVar24;
  
  uVar24 = CONCAT44(param_2,param_1);
  while( true ) {
    pbVar10 = (byte *)((ulonglong)uVar24 >> 0x20);
    pbVar7 = (byte *)uVar24;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r4;
    bVar1 = *pbVar7;
    piVar11 = (int *)(bVar1 & 1);
    if ((bVar1 & 1) == 0) break;
    uVar19 = *(uint *)(pbVar7 + 4);
    uVar22 = uVar19 + 1;
    if (uVar22 < 0xfffffff0) goto joined_r0x0c392264;
    uVar8 = 0xc3922ef;
    iVar3 = param_4;
    uVar24 = FUN_0ca47fd4();
    pbVar9 = (byte *)((ulonglong)uVar24 >> 0x20);
    iVar4 = (int)uVar24;
    *(undefined4 *)((int)register0x00000054 + -0x54) = uVar8;
    *(uint *)((int)register0x00000054 + -0x58) = uVar22;
    *(byte **)((int)register0x00000054 + -0x5c) = pbVar10;
    *(int *)((int)register0x00000054 + -0x60) = param_4;
    *(int **)((int)register0x00000054 + -100) = param_3;
    *(undefined1 **)((int)register0x00000054 + -0x68) =
         (undefined1 *)((int)register0x00000054 + -0x50);
    *(byte **)((int)register0x00000054 + -0x6c) = pbVar7;
    *(uint *)((int)register0x00000054 + -0x70) = uVar19;
    *(undefined4 *)((int)register0x00000054 + -0x74) = unaff_r4;
    if ((*(int *)(iVar4 + 0xc) != 0) && (iVar5 = FUN_0c39ad74(), iVar5 != 0)) {
      FUN_0c39ad88((undefined1 *)((int)register0x00000054 + -0x114),*(undefined4 *)(iVar4 + 0xc),
                   iVar5,iVar3);
      iVar14 = *(int *)((int)register0x00000054 + -0x114);
      if (iVar14 == 0) goto LAB_0c392514;
      iVar3 = *piVar11;
      *(undefined4 *)((int)register0x00000054 + -0x114) = 0;
      *piVar11 = iVar14;
      if (iVar3 == 0) {
        piVar11[1] = *(int *)(iVar5 + 8);
      }
      else {
        FUN_0c9c1eb8();
        iVar3 = *(int *)((int)register0x00000054 + -0x114);
        piVar11[1] = *(int *)(iVar5 + 8);
        if (iVar3 != 0) {
          FUN_0c9c1eb8();
        }
      }
      *(undefined4 *)((int)register0x00000054 + -0x144) = 0x2cc26dec;
      *(undefined4 *)((int)register0x00000054 + -0x148) = 0x57;
      puVar16 = (undefined1 *)((int)register0x00000054 + -0x100);
      puVar13 = (undefined1 *)((int)register0x00000054 + -0x128);
      FUN_0c395238((undefined1 *)((int)register0x00000054 + -0x114),0x2cc09ef4,1,0x2cc09ec0);
      FUN_0c9b2588(puVar13,puVar16);
      if (*(char *)((int)register0x00000054 + -0x128) == '\0') goto LAB_0c39244e;
      puVar20 = puVar16 + *(int *)(*(int *)((int)register0x00000054 + -0x100) + -0xc);
      uVar19 = *(uint *)(puVar20 + 0x4c);
      bVar23 = (*(uint *)(puVar20 + 4) & 0xb0) != 0x20;
      piVar11 = *(int **)(puVar20 + 0x18);
      uVar8 = 0x2cc09f1c;
      if (bVar23) {
        uVar12 = 0x17;
      }
      else {
        uVar12 = 0;
        uVar8 = 0x2cc09f33;
      }
      *(undefined4 *)((int)register0x00000054 + -0x130) = uVar8;
      if (bVar23) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0x17;
      }
      *(undefined4 *)((int)register0x00000054 + -300) = uVar12;
      if (uVar19 == 0xffffffff) {
        *(int *)((int)register0x00000054 + -0x138) = iVar3;
        FUN_0c9b212c((undefined1 *)((int)register0x00000054 + -0x120),puVar20);
        piVar6 = (int *)FUN_0c9b67e0((undefined1 *)((int)register0x00000054 + -0x120),0x20120084);
        uVar8 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
        *(undefined4 *)((int)register0x00000054 + -0x134) = uVar8;
        FUN_0c9b60ec((undefined1 *)((int)register0x00000054 + -0x120));
        iVar3 = *(int *)((int)register0x00000054 + -0x138);
        *(undefined4 *)(puVar20 + 0x4c) = uVar8;
      }
      else {
        *(uint *)((int)register0x00000054 + -0x134) = uVar19 & 0xff;
      }
      if (piVar11 == (int *)0x0) {
LAB_0c39243c:
        FUN_0c9b213c(puVar16 + *(int *)(*(int *)((int)register0x00000054 + -0x100) + -0xc),
                     *(uint *)(puVar16 + *(int *)(*(int *)((int)register0x00000054 + -0x100) + -0xc)
                              + 0x10) | 5);
      }
      else {
        iVar4 = *(int *)(puVar20 + 0xc);
        if (0x17 < iVar4) {
          if ((iVar3 == 0) ||
             (iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc09f1c,0x17), iVar3 == 0x17)) {
            iVar3 = iVar4 + -0x17;
            if (iVar3 < 0xb) {
              *(char *)((int)register0x00000054 + -0x120) = (char)iVar3 * '\x02';
              puVar15 = (undefined1 *)((int)register0x00000054 + -0x11f);
            }
            else {
              uVar19 = iVar4 - 7U & 0xfffffff0;
              *(int *)((int)register0x00000054 + -0x138) = iVar3;
              puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar19);
              iVar3 = *(int *)((int)register0x00000054 + -0x138);
              *(int *)((int)register0x00000054 + -0x11c) = iVar3;
              *(undefined1 **)((int)register0x00000054 + -0x118) = puVar15;
              *(uint *)((int)register0x00000054 + -0x120) = uVar19 | 1;
            }
            uVar8 = *(undefined4 *)((int)register0x00000054 + -0x134);
            *(int *)((int)register0x00000054 + -0x134) = iVar3;
            iVar3 = func_0x0c596e18(puVar15,uVar8);
            iVar4 = *(int *)((int)register0x00000054 + -0x134);
            *(undefined1 *)(iVar3 + iVar4) = 0;
            *(int *)((int)register0x00000054 + -0x134) = iVar4;
            puVar15 = (undefined1 *)((uint)*(byte *)((int)register0x00000054 + -0x120) << 0x1f);
            bVar23 = (int)puVar15 < 0;
            if (bVar23) {
              puVar15 = *(undefined1 **)((int)register0x00000054 + -0x118);
            }
            if (!bVar23) {
              puVar15 = (undefined1 *)((int)register0x00000054 + -0x11f);
            }
            iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,puVar15);
            if (*(int *)((int)register0x00000054 + -0x134) == iVar3) {
              if ((int)((uint)*(byte *)((int)register0x00000054 + -0x120) << 0x1f) < 0) {
                FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -0x118),
                             *(uint *)((int)register0x00000054 + -0x120) & 0xfffffffe);
              }
              goto LAB_0c392824;
            }
            if ((int)((uint)*(byte *)((int)register0x00000054 + -0x120) << 0x1f) < 0) {
              FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -0x118),
                           *(uint *)((int)register0x00000054 + -0x120) & 0xfffffffe);
            }
          }
          goto LAB_0c39243c;
        }
        if ((iVar3 != 0) &&
           (iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc09f1c,0x17), iVar3 != 0x17))
        goto LAB_0c39243c;
LAB_0c392824:
        if (*(int *)((int)register0x00000054 + -300) == 0) {
          *(undefined4 *)(puVar20 + 0xc) = 0;
        }
        else {
          iVar3 = (**(code **)(*piVar11 + 0x30))
                            (piVar11,*(undefined4 *)((int)register0x00000054 + -0x130),0x17);
          if (iVar3 != 0x17) goto LAB_0c39243c;
          *(undefined4 *)(puVar20 + 0xc) = 0;
        }
      }
LAB_0c39244e:
      FUN_0c9b27e8(puVar13);
      if ((int)((uint)*pbVar9 << 0x1f) < 0) {
        uVar19 = *(uint *)(pbVar9 + 4);
        pbVar7 = *(byte **)(pbVar9 + 8);
      }
      else {
        pbVar7 = pbVar9 + 1;
        uVar19 = (uint)(*pbVar9 >> 1);
      }
      FUN_0c9b2588(puVar13,puVar16);
      if (*(char *)((int)register0x00000054 + -0x128) == '\0') goto LAB_0c3924e8;
      iVar3 = *(int *)(*(int *)((int)register0x00000054 + -0x100) + -0xc);
      *(byte **)((int)register0x00000054 + -0x134) = pbVar7 + uVar19;
      puVar16 = puVar16 + iVar3;
      uVar22 = *(uint *)(puVar16 + 0x4c);
      pbVar10 = pbVar7 + uVar19;
      if ((*(uint *)(puVar16 + 4) & 0xb0) != 0x20) {
        pbVar10 = pbVar7;
      }
      *(byte **)((int)register0x00000054 + -300) = pbVar10;
      piVar11 = *(int **)(puVar16 + 0x18);
      if (uVar22 == 0xffffffff) {
        FUN_0c9b212c((undefined1 *)((int)register0x00000054 + -0x120),puVar16);
        piVar6 = (int *)FUN_0c9b67e0((undefined1 *)((int)register0x00000054 + -0x120),0x20120084);
        uVar8 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
        *(undefined4 *)((int)register0x00000054 + -0x130) = uVar8;
        FUN_0c9b60ec((undefined1 *)((int)register0x00000054 + -0x120));
        *(undefined4 *)(puVar16 + 0x4c) = *(undefined4 *)((int)register0x00000054 + -0x130);
      }
      else {
        *(uint *)((int)register0x00000054 + -0x130) = uVar22 & 0xff;
      }
      if (piVar11 == (int *)0x0) goto LAB_0c3924d6;
      iVar4 = *(int *)(puVar16 + 0xc);
      iVar3 = *(int *)((int)register0x00000054 + -300) - (int)pbVar7;
      if (iVar4 <= (int)uVar19) {
        if (0 < iVar3) {
          iVar4 = *piVar11;
          *(int *)((int)register0x00000054 + -0x130) = iVar3;
          iVar3 = (**(code **)(iVar4 + 0x30))(piVar11,pbVar7);
          if (iVar3 != *(int *)((int)register0x00000054 + -0x130)) goto LAB_0c3924d6;
        }
LAB_0c3927e0:
        iVar3 = *(int *)((int)register0x00000054 + -300);
        iVar4 = *(int *)((int)register0x00000054 + -0x134) - iVar3;
        goto joined_r0x0c3927e8;
      }
      if (0 < iVar3) {
        iVar5 = *piVar11;
        *(int *)((int)register0x00000054 + -0x13c) = iVar4;
        pcVar21 = *(code **)(iVar5 + 0x30);
        *(int *)((int)register0x00000054 + -0x138) = iVar3;
        iVar3 = (*pcVar21)(piVar11,pbVar7);
        iVar4 = *(int *)((int)register0x00000054 + -0x13c);
        if (iVar3 != *(int *)((int)register0x00000054 + -0x138)) goto LAB_0c3924d6;
      }
      iVar4 = iVar4 - uVar19;
      if (iVar4 < 0xb) {
        *(char *)((int)register0x00000054 + -0x120) = (char)iVar4 * '\x02';
        puVar13 = (undefined1 *)((int)register0x00000054 + -0x11f);
      }
      else {
        uVar19 = iVar4 + 0x10U & 0xfffffff0;
        puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar19);
        *(int *)((int)register0x00000054 + -0x11c) = iVar4;
        *(undefined1 **)((int)register0x00000054 + -0x118) = puVar13;
        *(uint *)((int)register0x00000054 + -0x120) = uVar19 | 1;
      }
      uVar24 = func_0x0c596e18(puVar13,*(undefined4 *)((int)register0x00000054 + -0x130),iVar4);
      puVar13 = (undefined1 *)((ulonglong)uVar24 >> 0x20);
      *(undefined1 *)((int)uVar24 + iVar4) = 0;
      if ((int)((uint)*(byte *)((int)register0x00000054 + -0x120) << 0x1f) < 0) {
        puVar13 = *(undefined1 **)((int)register0x00000054 + -0x118);
      }
      if ((int)((uint)*(byte *)((int)register0x00000054 + -0x120) << 0x1f) >= 0) {
        puVar13 = (undefined1 *)((int)register0x00000054 + -0x11f);
      }
      iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,puVar13,iVar4);
      uVar19 = (uint)*(byte *)((int)register0x00000054 + -0x120);
      if (iVar3 == iVar4) {
        if ((int)(uVar19 << 0x1f) < 0) {
          FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -0x118),
                       *(uint *)((int)register0x00000054 + -0x120) & 0xfffffffe);
        }
        goto LAB_0c3927e0;
      }
LAB_0c39273a:
      if ((int)(uVar19 << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -0x118),
                     *(uint *)((int)register0x00000054 + -0x120) & 0xfffffffe);
      }
LAB_0c3924d6:
      iVar3 = *(int *)(*(int *)((int)register0x00000054 + -0x100) + -0xc) +
              (int)register0x00000054 + -0x100;
      FUN_0c9b213c(iVar3,*(uint *)(iVar3 + 0x10) | 5);
LAB_0c3924e8:
      FUN_0c9b27e8((undefined1 *)((int)register0x00000054 + -0x128));
      FUN_0c39529c((undefined1 *)((int)register0x00000054 + -0x114));
      return 1;
    }
LAB_0c392514:
    if ((*(int *)(iVar4 + 0x10) != 0) &&
       (iVar5 = FUN_0c39d5d8(*(int *)(iVar4 + 0x10),pbVar9), iVar5 != 0)) {
      FUN_0c39d5e8((undefined1 *)((int)register0x00000054 + -0x114),*(undefined4 *)(iVar4 + 0x10),
                   iVar5,iVar3);
      iVar4 = *(int *)((int)register0x00000054 + -0x114);
      if (iVar4 != 0) {
        iVar3 = *piVar11;
        *(undefined4 *)((int)register0x00000054 + -0x114) = 0;
        *piVar11 = iVar4;
        if (iVar3 == 0) {
          piVar11[1] = *(int *)(iVar5 + 4);
        }
        else {
          FUN_0c9c1eb8();
          iVar3 = *(int *)((int)register0x00000054 + -0x114);
          piVar11[1] = *(int *)(iVar5 + 4);
          if (iVar3 != 0) {
            FUN_0c9c1eb8();
          }
        }
        *(undefined4 *)((int)register0x00000054 + -0x144) = 0x2cc26dec;
        *(undefined4 *)((int)register0x00000054 + -0x148) = 0x5b;
        puVar16 = (undefined1 *)((int)register0x00000054 + -0x100);
        puVar13 = (undefined1 *)((int)register0x00000054 + -0x128);
        FUN_0c395238((undefined1 *)((int)register0x00000054 + -0x114),0x2cc09ef4,1,0x2cc09ec0);
        FUN_0c9b2588(puVar13,puVar16);
        if (*(char *)((int)register0x00000054 + -0x128) == '\0') goto LAB_0c392664;
        puVar20 = puVar16 + *(int *)(*(int *)((int)register0x00000054 + -0x100) + -0xc);
        uVar19 = *(uint *)(puVar20 + 0x4c);
        bVar23 = (*(uint *)(puVar20 + 4) & 0xb0) != 0x20;
        piVar11 = *(int **)(puVar20 + 0x18);
        uVar8 = 0x2cc09f34;
        if (bVar23) {
          uVar12 = 0x17;
        }
        else {
          uVar12 = 0;
          uVar8 = 0x2cc09f4b;
        }
        *(undefined4 *)((int)register0x00000054 + -0x130) = uVar8;
        *(undefined4 *)((int)register0x00000054 + -300) = uVar12;
        if (bVar23) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0x17;
        }
        if (uVar19 == 0xffffffff) {
          *(int *)((int)register0x00000054 + -0x138) = iVar3;
          FUN_0c9b212c((undefined1 *)((int)register0x00000054 + -0x120),puVar20);
          piVar6 = (int *)FUN_0c9b67e0((undefined1 *)((int)register0x00000054 + -0x120),0x20120084);
          uVar8 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
          *(undefined4 *)((int)register0x00000054 + -0x134) = uVar8;
          FUN_0c9b60ec((undefined1 *)((int)register0x00000054 + -0x120));
          iVar3 = *(int *)((int)register0x00000054 + -0x138);
          *(undefined4 *)(puVar20 + 0x4c) = uVar8;
        }
        else {
          *(uint *)((int)register0x00000054 + -0x134) = uVar19 & 0xff;
        }
        if (piVar11 == (int *)0x0) {
LAB_0c392652:
          FUN_0c9b213c(puVar16 + *(int *)(*(int *)((int)register0x00000054 + -0x100) + -0xc),
                       *(uint *)(puVar16 + *(int *)(*(int *)((int)register0x00000054 + -0x100) +
                                                   -0xc) + 0x10) | 5);
        }
        else {
          iVar4 = *(int *)(puVar20 + 0xc);
          if (0x17 < iVar4) {
            if ((iVar3 == 0) ||
               (iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc09f34,0x17), iVar3 == 0x17)) {
              iVar3 = iVar4 + -0x17;
              if (iVar3 < 0xb) {
                *(char *)((int)register0x00000054 + -0x120) = (char)iVar3 * '\x02';
                puVar15 = (undefined1 *)((int)register0x00000054 + -0x11f);
              }
              else {
                uVar19 = iVar4 - 7U & 0xfffffff0;
                *(int *)((int)register0x00000054 + -0x138) = iVar3;
                puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar19);
                iVar3 = *(int *)((int)register0x00000054 + -0x138);
                *(int *)((int)register0x00000054 + -0x11c) = iVar3;
                *(undefined1 **)((int)register0x00000054 + -0x118) = puVar15;
                *(uint *)((int)register0x00000054 + -0x120) = uVar19 | 1;
              }
              uVar8 = *(undefined4 *)((int)register0x00000054 + -0x134);
              *(int *)((int)register0x00000054 + -0x134) = iVar3;
              iVar3 = func_0x0c596e18(puVar15,uVar8);
              puVar15 = (undefined1 *)0x0;
              iVar4 = *(int *)((int)register0x00000054 + -0x134);
              *(undefined1 *)(iVar3 + iVar4) = 0;
              *(int *)((int)register0x00000054 + -0x134) = iVar4;
              if ((int)((uint)*(byte *)((int)register0x00000054 + -0x120) << 0x1f) < 0) {
                puVar15 = *(undefined1 **)((int)register0x00000054 + -0x118);
              }
              if ((int)((uint)*(byte *)((int)register0x00000054 + -0x120) << 0x1f) >= 0) {
                puVar15 = (undefined1 *)((int)register0x00000054 + -0x11f);
              }
              iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,puVar15);
              if (*(int *)((int)register0x00000054 + -0x134) == iVar3) {
                if ((int)((uint)*(byte *)((int)register0x00000054 + -0x120) << 0x1f) < 0) {
                  FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -0x118),
                               *(uint *)((int)register0x00000054 + -0x120) & 0xfffffffe);
                }
                goto LAB_0c39289c;
              }
              if ((int)((uint)*(byte *)((int)register0x00000054 + -0x120) << 0x1f) < 0) {
                FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -0x118),
                             *(uint *)((int)register0x00000054 + -0x120) & 0xfffffffe);
              }
            }
            goto LAB_0c392652;
          }
          if ((iVar3 != 0) &&
             (iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,0x2cc09f34,0x17), iVar3 != 0x17))
          goto LAB_0c392652;
LAB_0c39289c:
          if (*(int *)((int)register0x00000054 + -300) == 0) {
            *(undefined4 *)(puVar20 + 0xc) = 0;
          }
          else {
            iVar3 = (**(code **)(*piVar11 + 0x30))
                              (piVar11,*(undefined4 *)((int)register0x00000054 + -0x130),0x17);
            if (iVar3 != 0x17) goto LAB_0c392652;
            *(undefined4 *)(puVar20 + 0xc) = 0;
          }
        }
LAB_0c392664:
        FUN_0c9b27e8(puVar13);
        if ((int)((uint)*pbVar9 << 0x1f) < 0) {
          uVar19 = *(uint *)(pbVar9 + 4);
          pbVar7 = *(byte **)(pbVar9 + 8);
        }
        else {
          pbVar7 = pbVar9 + 1;
          uVar19 = (uint)(*pbVar9 >> 1);
        }
        FUN_0c9b2588(puVar13,puVar16);
        if (*(char *)((int)register0x00000054 + -0x128) == '\0') goto LAB_0c3924e8;
        iVar3 = *(int *)(*(int *)((int)register0x00000054 + -0x100) + -0xc);
        *(byte **)((int)register0x00000054 + -0x130) = pbVar7 + uVar19;
        puVar16 = puVar16 + iVar3;
        uVar22 = *(uint *)(puVar16 + 0x4c);
        pbVar10 = pbVar7 + uVar19;
        if ((*(uint *)(puVar16 + 4) & 0xb0) != 0x20) {
          pbVar10 = pbVar7;
        }
        piVar11 = *(int **)(puVar16 + 0x18);
        *(byte **)((int)register0x00000054 + -300) = pbVar10;
        if (uVar22 == 0xffffffff) {
          FUN_0c9b212c((undefined1 *)((int)register0x00000054 + -0x120),puVar16);
          piVar6 = (int *)FUN_0c9b67e0((undefined1 *)((int)register0x00000054 + -0x120),0x20120084);
          uVar8 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
          *(undefined4 *)((int)register0x00000054 + -0x134) = uVar8;
          FUN_0c9b60ec((undefined1 *)((int)register0x00000054 + -0x120));
          *(undefined4 *)(puVar16 + 0x4c) = *(undefined4 *)((int)register0x00000054 + -0x134);
        }
        else {
          *(uint *)((int)register0x00000054 + -0x134) = uVar22 & 0xff;
        }
        if (piVar11 != (int *)0x0) {
          iVar4 = *(int *)(puVar16 + 0xc);
          iVar3 = *(int *)((int)register0x00000054 + -300) - (int)pbVar7;
          if ((int)uVar19 < iVar4) {
            if (0 < iVar3) {
              iVar5 = *piVar11;
              *(int *)((int)register0x00000054 + -0x13c) = iVar4;
              pcVar21 = *(code **)(iVar5 + 0x30);
              *(int *)((int)register0x00000054 + -0x138) = iVar3;
              iVar3 = (*pcVar21)(piVar11,pbVar7);
              iVar4 = *(int *)((int)register0x00000054 + -0x13c);
              if (iVar3 != *(int *)((int)register0x00000054 + -0x138)) goto LAB_0c3924d6;
            }
            iVar4 = iVar4 - uVar19;
            if (iVar4 < 0xb) {
              *(char *)((int)register0x00000054 + -0x120) = (char)iVar4 * '\x02';
              puVar13 = (undefined1 *)((int)register0x00000054 + -0x11f);
            }
            else {
              uVar19 = iVar4 + 0x10U & 0xfffffff0;
              puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar19);
              *(uint *)((int)register0x00000054 + -0x120) = uVar19 | 1;
              *(int *)((int)register0x00000054 + -0x11c) = iVar4;
              *(undefined1 **)((int)register0x00000054 + -0x118) = puVar13;
            }
            iVar3 = func_0x0c596e18(puVar13,*(undefined4 *)((int)register0x00000054 + -0x134),iVar4)
            ;
            *(undefined1 *)(iVar3 + iVar4) = 0;
            puVar13 = (undefined1 *)((uint)*(byte *)((int)register0x00000054 + -0x120) << 0x1f);
            bVar23 = (int)puVar13 < 0;
            if (bVar23) {
              puVar13 = *(undefined1 **)((int)register0x00000054 + -0x118);
            }
            if (!bVar23) {
              puVar13 = (undefined1 *)((int)register0x00000054 + -0x11f);
            }
            iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,puVar13,iVar4);
            uVar19 = (uint)*(byte *)((int)register0x00000054 + -0x120);
            if (iVar3 != iVar4) goto LAB_0c39273a;
            if ((int)(uVar19 << 0x1f) < 0) {
              FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -0x118),
                           *(uint *)((int)register0x00000054 + -0x120) & 0xfffffffe);
            }
          }
          else if (0 < iVar3) {
            iVar4 = *piVar11;
            *(int *)((int)register0x00000054 + -0x134) = iVar3;
            iVar3 = (**(code **)(iVar4 + 0x30))(piVar11,pbVar7);
            if (iVar3 != *(int *)((int)register0x00000054 + -0x134)) goto LAB_0c3924d6;
          }
          iVar3 = *(int *)((int)register0x00000054 + -300);
          iVar4 = *(int *)((int)register0x00000054 + -0x130) - iVar3;
joined_r0x0c3927e8:
          if ((iVar4 < 1) ||
             (iVar3 = (**(code **)(*piVar11 + 0x30))(piVar11,iVar3,iVar4), iVar4 == iVar3)) {
            *(undefined4 *)(puVar16 + 0xc) = 0;
            goto LAB_0c3924e8;
          }
        }
        goto LAB_0c3924d6;
      }
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x74);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x70);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x6c);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x68);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -100);
    unaff_r9 = *(undefined4 *)((int)register0x00000054 + -0x60);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x5c);
    unaff_r11 = *(undefined4 *)((int)register0x00000054 + -0x58);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0x54);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x50);
    param_3 = piVar11;
    param_4 = iVar3;
  }
  uVar19 = (uint)(bVar1 >> 1);
  uVar22 = uVar19 + 1;
joined_r0x0c392264:
  if (uVar22 < 0xb) {
    puVar16 = (undefined1 *)0x0;
    *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
    *(char *)((int)register0x00000054 + -0x44) = (char)((uVar22 & 0x7f) << 1);
  }
  else {
    uVar18 = uVar19 + 0x11 & 0xfffffff0;
    puVar16 = (undefined1 *)FUN_0c9c1e5c(uVar18);
    bVar1 = *pbVar7;
    *(uint *)((int)register0x00000054 + -0x44) = uVar18 | 1;
    *(uint *)((int)register0x00000054 + -0x40) = uVar22;
    piVar11 = (int *)(bVar1 & 1);
    *(undefined1 **)((int)register0x00000054 + -0x3c) = puVar16;
  }
  puVar13 = (undefined1 *)((int)register0x00000054 + -0x44);
  if (-1 < (int)((uint)*(byte *)((int)register0x00000054 + -0x44) << 0x1f)) {
    puVar16 = (undefined1 *)((int)register0x00000054 + -0x43);
  }
  if (piVar11 == (int *)0x0) {
    pbVar7 = pbVar7 + 1;
  }
  else {
    pbVar7 = *(byte **)(pbVar7 + 8);
  }
  if (uVar19 != 0) {
    *(undefined1 **)((int)register0x00000054 + -0x4c) = puVar13;
    func_0x0c595c58(puVar16,pbVar7,uVar19);
    puVar13 = *(undefined1 **)((int)register0x00000054 + -0x4c);
  }
  puVar16[uVar19] = 0x2f;
  puVar16[uVar22] = 0;
  if ((int)((uint)*pbVar10 << 0x1f) < 0) {
    uVar19 = *(uint *)(pbVar10 + 4);
    pbVar7 = *(byte **)(pbVar10 + 8);
  }
  else {
    pbVar7 = pbVar10 + 1;
    uVar19 = (uint)(*pbVar10 >> 1);
  }
  puVar2 = (undefined4 *)FUN_0c9c25bc(puVar13,pbVar7,uVar19);
  uVar8 = puVar2[1];
  uVar12 = puVar2[2];
  puVar17 = (undefined4 *)((int)register0x00000054 + -0x38);
  *puVar17 = *puVar2;
  *(undefined4 *)((int)register0x00000054 + -0x34) = uVar8;
  *(undefined4 *)((int)register0x00000054 + -0x30) = uVar12;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  FUN_0c39399c((undefined1 *)((int)register0x00000054 + -0x48),puVar17,0);
  if ((int)((uint)*(byte *)((int)register0x00000054 + -0x38) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -0x30),
                 *(uint *)((int)register0x00000054 + -0x38) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)((int)register0x00000054 + -0x44) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -0x3c),
                 *(uint *)((int)register0x00000054 + -0x44) & 0xfffffffe);
  }
  iVar3 = FUN_0c393958((undefined1 *)((int)register0x00000054 + -0x48),0);
  if ((iVar3 == 0) &&
     (iVar3 = FUN_0c394b88((undefined1 *)((int)register0x00000054 + -0x48),puVar17), iVar3 != 0)) {
    iVar3 = *(int *)((int)register0x00000054 + -0x38);
    param_3[1] = iVar3;
    iVar3 = FUN_0c9c1e90(iVar3 + param_4);
    iVar4 = *param_3;
    *param_3 = iVar3;
    if (iVar4 != 0) {
      FUN_0c9c1eb8();
      iVar3 = *param_3;
    }
    uVar8 = FUN_0c394bb4((undefined1 *)((int)register0x00000054 + -0x48),iVar3,param_3[1],0);
  }
  else {
    uVar8 = 0;
  }
  FUN_0c393944((undefined1 *)((int)register0x00000054 + -0x48));
  return uVar8;
}



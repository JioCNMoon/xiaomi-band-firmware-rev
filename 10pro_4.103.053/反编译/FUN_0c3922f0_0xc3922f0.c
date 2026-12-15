// FUN_0c3922f0 @ 0xc3922f0  (thumb)

undefined4 FUN_0c3922f0(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined4 unaff_r4;
  uint unaff_r5;
  undefined1 *puVar14;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  int *unaff_r8;
  undefined1 *puVar15;
  int unaff_r9;
  undefined1 *puVar16;
  undefined4 unaff_r10;
  int *piVar17;
  byte *pbVar18;
  code *pcVar19;
  uint unaff_r11;
  undefined4 in_lr;
  bool bVar20;
  undefined4 *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar23 = CONCAT44(unaff_r10,unaff_r6);
  uVar22 = CONCAT44(param_2,param_1);
  do {
    uVar2 = uVar22;
    iVar4 = param_4;
    piVar17 = param_3;
    pbVar8 = (byte *)((ulonglong)uVar2 >> 0x20);
    pbVar18 = (byte *)uVar2;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(uint *)((int)register0x00000054 + -8) = unaff_r11;
    *(int *)((int)register0x00000054 + -0xc) = (int)((ulonglong)uVar23 >> 0x20);
    *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
    *(int **)((int)register0x00000054 + -0x14) = unaff_r8;
    *(undefined1 **)((int)register0x00000054 + -0x18) = unaff_r7;
    *(int *)((int)register0x00000054 + -0x1c) = (int)uVar23;
    *(uint *)((int)register0x00000054 + -0x20) = unaff_r5;
    puVar21 = (undefined4 *)((int)register0x00000054 + -0x24);
    *puVar21 = unaff_r4;
    if ((*(int *)(pbVar18 + 0xc) != 0) && (iVar3 = FUN_0c39ad74(), iVar3 != 0)) {
      FUN_0c39ad88((undefined1 *)((int)register0x00000054 + -0xc4),*(undefined4 *)(pbVar18 + 0xc),
                   iVar3,iVar4);
      iVar11 = *(int *)((int)register0x00000054 + -0xc4);
      if (iVar11 == 0) goto LAB_0c392514;
      iVar4 = *piVar17;
      *(undefined4 *)((int)register0x00000054 + -0xc4) = 0;
      *piVar17 = iVar11;
      if (iVar4 == 0) {
        piVar17[1] = *(int *)(iVar3 + 8);
      }
      else {
        FUN_0c9c1eb8();
        iVar4 = *(int *)((int)register0x00000054 + -0xc4);
        piVar17[1] = *(int *)(iVar3 + 8);
        if (iVar4 != 0) {
          FUN_0c9c1eb8();
        }
      }
      *(undefined4 *)((int)register0x00000054 + -0xf4) = 0x2cc26dec;
      *(undefined4 *)((int)register0x00000054 + -0xf8) = 0x57;
      puVar15 = (undefined1 *)((int)register0x00000054 + -0xb0);
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xd8);
      FUN_0c395238((undefined1 *)((int)register0x00000054 + -0xc4),0x2cc09ef4,1,0x2cc09ec0);
      FUN_0c9b2588(puVar14,puVar15);
      if (*(char *)((int)register0x00000054 + -0xd8) == '\0') goto LAB_0c39244e;
      puVar16 = puVar15 + *(int *)(*(int *)((int)register0x00000054 + -0xb0) + -0xc);
      uVar9 = *(uint *)(puVar16 + 0x4c);
      bVar20 = (*(uint *)(puVar16 + 4) & 0xb0) != 0x20;
      piVar17 = *(int **)(puVar16 + 0x18);
      uVar6 = 0x2cc09f1c;
      if (bVar20) {
        uVar7 = 0x17;
      }
      else {
        uVar7 = 0;
        uVar6 = 0x2cc09f33;
      }
      *(undefined4 *)((int)register0x00000054 + -0xe0) = uVar6;
      if (bVar20) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0x17;
      }
      *(undefined4 *)((int)register0x00000054 + -0xdc) = uVar7;
      if (uVar9 == 0xffffffff) {
        *(int *)((int)register0x00000054 + -0xe8) = iVar4;
        FUN_0c9b212c((undefined1 *)((int)register0x00000054 + -0xd0),puVar16);
        piVar5 = (int *)FUN_0c9b67e0((undefined1 *)((int)register0x00000054 + -0xd0),0x20120084);
        uVar6 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
        *(undefined4 *)((int)register0x00000054 + -0xe4) = uVar6;
        FUN_0c9b60ec((undefined1 *)((int)register0x00000054 + -0xd0));
        iVar4 = *(int *)((int)register0x00000054 + -0xe8);
        *(undefined4 *)(puVar16 + 0x4c) = uVar6;
      }
      else {
        *(uint *)((int)register0x00000054 + -0xe4) = uVar9 & 0xff;
      }
      if (piVar17 == (int *)0x0) {
LAB_0c39243c:
        FUN_0c9b213c(puVar15 + *(int *)(*(int *)((int)register0x00000054 + -0xb0) + -0xc),
                     *(uint *)(puVar15 + *(int *)(*(int *)((int)register0x00000054 + -0xb0) + -0xc)
                              + 0x10) | 5);
      }
      else {
        iVar3 = *(int *)(puVar16 + 0xc);
        if (0x17 < iVar3) {
          if ((iVar4 == 0) ||
             (iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc09f1c,0x17), iVar4 == 0x17)) {
            iVar4 = iVar3 + -0x17;
            if (iVar4 < 0xb) {
              *(char *)((int)register0x00000054 + -0xd0) = (char)iVar4 * '\x02';
              puVar12 = (undefined1 *)((int)register0x00000054 + -0xcf);
            }
            else {
              uVar9 = iVar3 - 7U & 0xfffffff0;
              *(int *)((int)register0x00000054 + -0xe8) = iVar4;
              puVar12 = (undefined1 *)FUN_0c9c1e5c(uVar9);
              iVar4 = *(int *)((int)register0x00000054 + -0xe8);
              *(int *)((int)register0x00000054 + -0xcc) = iVar4;
              *(undefined1 **)((int)register0x00000054 + -200) = puVar12;
              *(uint *)((int)register0x00000054 + -0xd0) = uVar9 | 1;
            }
            uVar6 = *(undefined4 *)((int)register0x00000054 + -0xe4);
            *(int *)((int)register0x00000054 + -0xe4) = iVar4;
            iVar4 = func_0x0c596e18(puVar12,uVar6);
            iVar3 = *(int *)((int)register0x00000054 + -0xe4);
            *(undefined1 *)(iVar4 + iVar3) = 0;
            *(int *)((int)register0x00000054 + -0xe4) = iVar3;
            puVar12 = (undefined1 *)((uint)*(byte *)((int)register0x00000054 + -0xd0) << 0x1f);
            bVar20 = (int)puVar12 < 0;
            if (bVar20) {
              puVar12 = *(undefined1 **)((int)register0x00000054 + -200);
            }
            if (!bVar20) {
              puVar12 = (undefined1 *)((int)register0x00000054 + -0xcf);
            }
            iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,puVar12);
            if (*(int *)((int)register0x00000054 + -0xe4) == iVar4) {
              if ((int)((uint)*(byte *)((int)register0x00000054 + -0xd0) << 0x1f) < 0) {
                FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -200),
                             *(uint *)((int)register0x00000054 + -0xd0) & 0xfffffffe);
              }
              goto LAB_0c392824;
            }
            if ((int)((uint)*(byte *)((int)register0x00000054 + -0xd0) << 0x1f) < 0) {
              FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -200),
                           *(uint *)((int)register0x00000054 + -0xd0) & 0xfffffffe);
            }
          }
          goto LAB_0c39243c;
        }
        if ((iVar4 != 0) &&
           (iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc09f1c,0x17), iVar4 != 0x17))
        goto LAB_0c39243c;
LAB_0c392824:
        if (*(int *)((int)register0x00000054 + -0xdc) == 0) {
          *(undefined4 *)(puVar16 + 0xc) = 0;
        }
        else {
          iVar4 = (**(code **)(*piVar17 + 0x30))
                            (piVar17,*(undefined4 *)((int)register0x00000054 + -0xe0),0x17);
          if (iVar4 != 0x17) goto LAB_0c39243c;
          *(undefined4 *)(puVar16 + 0xc) = 0;
        }
      }
LAB_0c39244e:
      FUN_0c9b27e8(puVar14);
      if ((int)((uint)*pbVar8 << 0x1f) < 0) {
        uVar9 = *(uint *)(pbVar8 + 4);
        pbVar18 = *(byte **)(pbVar8 + 8);
      }
      else {
        pbVar18 = pbVar8 + 1;
        uVar9 = (uint)(*pbVar8 >> 1);
      }
      FUN_0c9b2588(puVar14,puVar15);
      if (*(char *)((int)register0x00000054 + -0xd8) == '\0') goto LAB_0c3924e8;
      iVar4 = *(int *)(*(int *)((int)register0x00000054 + -0xb0) + -0xc);
      *(byte **)((int)register0x00000054 + -0xe4) = pbVar18 + uVar9;
      puVar15 = puVar15 + iVar4;
      uVar10 = *(uint *)(puVar15 + 0x4c);
      pbVar8 = pbVar18 + uVar9;
      if ((*(uint *)(puVar15 + 4) & 0xb0) != 0x20) {
        pbVar8 = pbVar18;
      }
      *(byte **)((int)register0x00000054 + -0xdc) = pbVar8;
      piVar17 = *(int **)(puVar15 + 0x18);
      if (uVar10 == 0xffffffff) {
        FUN_0c9b212c((undefined1 *)((int)register0x00000054 + -0xd0),puVar15);
        piVar5 = (int *)FUN_0c9b67e0((undefined1 *)((int)register0x00000054 + -0xd0),0x20120084);
        uVar6 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
        *(undefined4 *)((int)register0x00000054 + -0xe0) = uVar6;
        FUN_0c9b60ec((undefined1 *)((int)register0x00000054 + -0xd0));
        *(undefined4 *)(puVar15 + 0x4c) = *(undefined4 *)((int)register0x00000054 + -0xe0);
      }
      else {
        *(uint *)((int)register0x00000054 + -0xe0) = uVar10 & 0xff;
      }
      if (piVar17 == (int *)0x0) goto LAB_0c3924d6;
      iVar3 = *(int *)(puVar15 + 0xc);
      iVar4 = *(int *)((int)register0x00000054 + -0xdc) - (int)pbVar18;
      if (iVar3 <= (int)uVar9) {
        if (0 < iVar4) {
          iVar3 = *piVar17;
          *(int *)((int)register0x00000054 + -0xe0) = iVar4;
          iVar4 = (**(code **)(iVar3 + 0x30))(piVar17,pbVar18);
          if (iVar4 != *(int *)((int)register0x00000054 + -0xe0)) goto LAB_0c3924d6;
        }
LAB_0c3927e0:
        iVar4 = *(int *)((int)register0x00000054 + -0xdc);
        iVar3 = *(int *)((int)register0x00000054 + -0xe4) - iVar4;
        goto joined_r0x0c3927e8;
      }
      if (0 < iVar4) {
        iVar11 = *piVar17;
        *(int *)((int)register0x00000054 + -0xec) = iVar3;
        pcVar19 = *(code **)(iVar11 + 0x30);
        *(int *)((int)register0x00000054 + -0xe8) = iVar4;
        iVar4 = (*pcVar19)(piVar17,pbVar18);
        iVar3 = *(int *)((int)register0x00000054 + -0xec);
        if (iVar4 != *(int *)((int)register0x00000054 + -0xe8)) goto LAB_0c3924d6;
      }
      iVar3 = iVar3 - uVar9;
      if (iVar3 < 0xb) {
        *(char *)((int)register0x00000054 + -0xd0) = (char)iVar3 * '\x02';
        puVar14 = (undefined1 *)((int)register0x00000054 + -0xcf);
      }
      else {
        uVar9 = iVar3 + 0x10U & 0xfffffff0;
        puVar14 = (undefined1 *)FUN_0c9c1e5c(uVar9);
        *(int *)((int)register0x00000054 + -0xcc) = iVar3;
        *(undefined1 **)((int)register0x00000054 + -200) = puVar14;
        *(uint *)((int)register0x00000054 + -0xd0) = uVar9 | 1;
      }
      uVar23 = func_0x0c596e18(puVar14,*(undefined4 *)((int)register0x00000054 + -0xe0),iVar3);
      puVar14 = (undefined1 *)((ulonglong)uVar23 >> 0x20);
      *(undefined1 *)((int)uVar23 + iVar3) = 0;
      if ((int)((uint)*(byte *)((int)register0x00000054 + -0xd0) << 0x1f) < 0) {
        puVar14 = *(undefined1 **)((int)register0x00000054 + -200);
      }
      if ((int)((uint)*(byte *)((int)register0x00000054 + -0xd0) << 0x1f) >= 0) {
        puVar14 = (undefined1 *)((int)register0x00000054 + -0xcf);
      }
      iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,puVar14,iVar3);
      uVar9 = (uint)*(byte *)((int)register0x00000054 + -0xd0);
      if (iVar4 == iVar3) {
        if ((int)(uVar9 << 0x1f) < 0) {
          FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -200),
                       *(uint *)((int)register0x00000054 + -0xd0) & 0xfffffffe);
        }
        goto LAB_0c3927e0;
      }
LAB_0c39273a:
      if ((int)(uVar9 << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -200),
                     *(uint *)((int)register0x00000054 + -0xd0) & 0xfffffffe);
      }
LAB_0c3924d6:
      iVar4 = *(int *)(*(int *)((int)register0x00000054 + -0xb0) + -0xc) +
              (int)register0x00000054 + -0xb0;
      FUN_0c9b213c(iVar4,*(uint *)(iVar4 + 0x10) | 5);
LAB_0c3924e8:
      FUN_0c9b27e8((undefined1 *)((int)register0x00000054 + -0xd8));
      FUN_0c39529c((undefined1 *)((int)register0x00000054 + -0xc4));
      return 1;
    }
LAB_0c392514:
    if ((*(int *)(pbVar18 + 0x10) != 0) &&
       (iVar3 = FUN_0c39d5d8(*(int *)(pbVar18 + 0x10),pbVar8), iVar3 != 0)) {
      FUN_0c39d5e8((undefined1 *)((int)register0x00000054 + -0xc4),*(undefined4 *)(pbVar18 + 0x10),
                   iVar3,iVar4);
      iVar11 = *(int *)((int)register0x00000054 + -0xc4);
      if (iVar11 != 0) {
        iVar4 = *piVar17;
        *(undefined4 *)((int)register0x00000054 + -0xc4) = 0;
        *piVar17 = iVar11;
        if (iVar4 == 0) {
          piVar17[1] = *(int *)(iVar3 + 4);
        }
        else {
          FUN_0c9c1eb8();
          iVar4 = *(int *)((int)register0x00000054 + -0xc4);
          piVar17[1] = *(int *)(iVar3 + 4);
          if (iVar4 != 0) {
            FUN_0c9c1eb8();
          }
        }
        *(undefined4 *)((int)register0x00000054 + -0xf4) = 0x2cc26dec;
        *(undefined4 *)((int)register0x00000054 + -0xf8) = 0x5b;
        puVar15 = (undefined1 *)((int)register0x00000054 + -0xb0);
        puVar14 = (undefined1 *)((int)register0x00000054 + -0xd8);
        FUN_0c395238((undefined1 *)((int)register0x00000054 + -0xc4),0x2cc09ef4,1,0x2cc09ec0);
        FUN_0c9b2588(puVar14,puVar15);
        if (*(char *)((int)register0x00000054 + -0xd8) == '\0') goto LAB_0c392664;
        puVar16 = puVar15 + *(int *)(*(int *)((int)register0x00000054 + -0xb0) + -0xc);
        uVar9 = *(uint *)(puVar16 + 0x4c);
        bVar20 = (*(uint *)(puVar16 + 4) & 0xb0) != 0x20;
        piVar17 = *(int **)(puVar16 + 0x18);
        uVar6 = 0x2cc09f34;
        if (bVar20) {
          uVar7 = 0x17;
        }
        else {
          uVar7 = 0;
          uVar6 = 0x2cc09f4b;
        }
        *(undefined4 *)((int)register0x00000054 + -0xe0) = uVar6;
        *(undefined4 *)((int)register0x00000054 + -0xdc) = uVar7;
        if (bVar20) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0x17;
        }
        if (uVar9 == 0xffffffff) {
          *(int *)((int)register0x00000054 + -0xe8) = iVar4;
          FUN_0c9b212c((undefined1 *)((int)register0x00000054 + -0xd0),puVar16);
          piVar5 = (int *)FUN_0c9b67e0((undefined1 *)((int)register0x00000054 + -0xd0),0x20120084);
          uVar6 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
          *(undefined4 *)((int)register0x00000054 + -0xe4) = uVar6;
          FUN_0c9b60ec((undefined1 *)((int)register0x00000054 + -0xd0));
          iVar4 = *(int *)((int)register0x00000054 + -0xe8);
          *(undefined4 *)(puVar16 + 0x4c) = uVar6;
        }
        else {
          *(uint *)((int)register0x00000054 + -0xe4) = uVar9 & 0xff;
        }
        if (piVar17 == (int *)0x0) {
LAB_0c392652:
          FUN_0c9b213c(puVar15 + *(int *)(*(int *)((int)register0x00000054 + -0xb0) + -0xc),
                       *(uint *)(puVar15 + *(int *)(*(int *)((int)register0x00000054 + -0xb0) + -0xc
                                                   ) + 0x10) | 5);
        }
        else {
          iVar3 = *(int *)(puVar16 + 0xc);
          if (0x17 < iVar3) {
            if ((iVar4 == 0) ||
               (iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc09f34,0x17), iVar4 == 0x17)) {
              iVar4 = iVar3 + -0x17;
              if (iVar4 < 0xb) {
                *(char *)((int)register0x00000054 + -0xd0) = (char)iVar4 * '\x02';
                puVar12 = (undefined1 *)((int)register0x00000054 + -0xcf);
              }
              else {
                uVar9 = iVar3 - 7U & 0xfffffff0;
                *(int *)((int)register0x00000054 + -0xe8) = iVar4;
                puVar12 = (undefined1 *)FUN_0c9c1e5c(uVar9);
                iVar4 = *(int *)((int)register0x00000054 + -0xe8);
                *(int *)((int)register0x00000054 + -0xcc) = iVar4;
                *(undefined1 **)((int)register0x00000054 + -200) = puVar12;
                *(uint *)((int)register0x00000054 + -0xd0) = uVar9 | 1;
              }
              uVar6 = *(undefined4 *)((int)register0x00000054 + -0xe4);
              *(int *)((int)register0x00000054 + -0xe4) = iVar4;
              iVar4 = func_0x0c596e18(puVar12,uVar6);
              puVar12 = (undefined1 *)0x0;
              iVar3 = *(int *)((int)register0x00000054 + -0xe4);
              *(undefined1 *)(iVar4 + iVar3) = 0;
              *(int *)((int)register0x00000054 + -0xe4) = iVar3;
              if ((int)((uint)*(byte *)((int)register0x00000054 + -0xd0) << 0x1f) < 0) {
                puVar12 = *(undefined1 **)((int)register0x00000054 + -200);
              }
              if ((int)((uint)*(byte *)((int)register0x00000054 + -0xd0) << 0x1f) >= 0) {
                puVar12 = (undefined1 *)((int)register0x00000054 + -0xcf);
              }
              iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,puVar12);
              if (*(int *)((int)register0x00000054 + -0xe4) == iVar4) {
                if ((int)((uint)*(byte *)((int)register0x00000054 + -0xd0) << 0x1f) < 0) {
                  FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -200),
                               *(uint *)((int)register0x00000054 + -0xd0) & 0xfffffffe);
                }
                goto LAB_0c39289c;
              }
              if ((int)((uint)*(byte *)((int)register0x00000054 + -0xd0) << 0x1f) < 0) {
                FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -200),
                             *(uint *)((int)register0x00000054 + -0xd0) & 0xfffffffe);
              }
            }
            goto LAB_0c392652;
          }
          if ((iVar4 != 0) &&
             (iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc09f34,0x17), iVar4 != 0x17))
          goto LAB_0c392652;
LAB_0c39289c:
          if (*(int *)((int)register0x00000054 + -0xdc) == 0) {
            *(undefined4 *)(puVar16 + 0xc) = 0;
          }
          else {
            iVar4 = (**(code **)(*piVar17 + 0x30))
                              (piVar17,*(undefined4 *)((int)register0x00000054 + -0xe0),0x17);
            if (iVar4 != 0x17) goto LAB_0c392652;
            *(undefined4 *)(puVar16 + 0xc) = 0;
          }
        }
LAB_0c392664:
        FUN_0c9b27e8(puVar14);
        if ((int)((uint)*pbVar8 << 0x1f) < 0) {
          uVar9 = *(uint *)(pbVar8 + 4);
          pbVar18 = *(byte **)(pbVar8 + 8);
        }
        else {
          pbVar18 = pbVar8 + 1;
          uVar9 = (uint)(*pbVar8 >> 1);
        }
        FUN_0c9b2588(puVar14,puVar15);
        if (*(char *)((int)register0x00000054 + -0xd8) == '\0') goto LAB_0c3924e8;
        iVar4 = *(int *)(*(int *)((int)register0x00000054 + -0xb0) + -0xc);
        *(byte **)((int)register0x00000054 + -0xe0) = pbVar18 + uVar9;
        puVar15 = puVar15 + iVar4;
        uVar10 = *(uint *)(puVar15 + 0x4c);
        pbVar8 = pbVar18 + uVar9;
        if ((*(uint *)(puVar15 + 4) & 0xb0) != 0x20) {
          pbVar8 = pbVar18;
        }
        piVar17 = *(int **)(puVar15 + 0x18);
        *(byte **)((int)register0x00000054 + -0xdc) = pbVar8;
        if (uVar10 == 0xffffffff) {
          FUN_0c9b212c((undefined1 *)((int)register0x00000054 + -0xd0),puVar15);
          piVar5 = (int *)FUN_0c9b67e0((undefined1 *)((int)register0x00000054 + -0xd0),0x20120084);
          uVar6 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
          *(undefined4 *)((int)register0x00000054 + -0xe4) = uVar6;
          FUN_0c9b60ec((undefined1 *)((int)register0x00000054 + -0xd0));
          *(undefined4 *)(puVar15 + 0x4c) = *(undefined4 *)((int)register0x00000054 + -0xe4);
        }
        else {
          *(uint *)((int)register0x00000054 + -0xe4) = uVar10 & 0xff;
        }
        if (piVar17 != (int *)0x0) {
          iVar3 = *(int *)(puVar15 + 0xc);
          iVar4 = *(int *)((int)register0x00000054 + -0xdc) - (int)pbVar18;
          if ((int)uVar9 < iVar3) {
            if (0 < iVar4) {
              iVar11 = *piVar17;
              *(int *)((int)register0x00000054 + -0xec) = iVar3;
              pcVar19 = *(code **)(iVar11 + 0x30);
              *(int *)((int)register0x00000054 + -0xe8) = iVar4;
              iVar4 = (*pcVar19)(piVar17,pbVar18);
              iVar3 = *(int *)((int)register0x00000054 + -0xec);
              if (iVar4 != *(int *)((int)register0x00000054 + -0xe8)) goto LAB_0c3924d6;
            }
            iVar3 = iVar3 - uVar9;
            if (iVar3 < 0xb) {
              *(char *)((int)register0x00000054 + -0xd0) = (char)iVar3 * '\x02';
              puVar14 = (undefined1 *)((int)register0x00000054 + -0xcf);
            }
            else {
              uVar9 = iVar3 + 0x10U & 0xfffffff0;
              puVar14 = (undefined1 *)FUN_0c9c1e5c(uVar9);
              *(uint *)((int)register0x00000054 + -0xd0) = uVar9 | 1;
              *(int *)((int)register0x00000054 + -0xcc) = iVar3;
              *(undefined1 **)((int)register0x00000054 + -200) = puVar14;
            }
            iVar4 = func_0x0c596e18(puVar14,*(undefined4 *)((int)register0x00000054 + -0xe4),iVar3);
            *(undefined1 *)(iVar4 + iVar3) = 0;
            puVar14 = (undefined1 *)((uint)*(byte *)((int)register0x00000054 + -0xd0) << 0x1f);
            bVar20 = (int)puVar14 < 0;
            if (bVar20) {
              puVar14 = *(undefined1 **)((int)register0x00000054 + -200);
            }
            if (!bVar20) {
              puVar14 = (undefined1 *)((int)register0x00000054 + -0xcf);
            }
            iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,puVar14,iVar3);
            uVar9 = (uint)*(byte *)((int)register0x00000054 + -0xd0);
            if (iVar4 != iVar3) goto LAB_0c39273a;
            if ((int)(uVar9 << 0x1f) < 0) {
              FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -200),
                           *(uint *)((int)register0x00000054 + -0xd0) & 0xfffffffe);
            }
          }
          else if (0 < iVar4) {
            iVar3 = *piVar17;
            *(int *)((int)register0x00000054 + -0xe4) = iVar4;
            iVar4 = (**(code **)(iVar3 + 0x30))(piVar17,pbVar18);
            if (iVar4 != *(int *)((int)register0x00000054 + -0xe4)) goto LAB_0c3924d6;
          }
          iVar4 = *(int *)((int)register0x00000054 + -0xdc);
          iVar3 = *(int *)((int)register0x00000054 + -0xe0) - iVar4;
joined_r0x0c3927e8:
          if ((iVar3 < 1) ||
             (iVar4 = (**(code **)(*piVar17 + 0x30))(piVar17,iVar4,iVar3), iVar3 == iVar4)) {
            *(undefined4 *)(puVar15 + 0xc) = 0;
            goto LAB_0c3924e8;
          }
        }
        goto LAB_0c3924d6;
      }
    }
    unaff_r4 = *puVar21;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    *(undefined4 *)((int)register0x00000054 + -0x18) =
         *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -0x1c) =
         *(undefined4 *)((int)register0x00000054 + -0x1c);
    *(undefined4 *)((int)register0x00000054 + -0x20) =
         *(undefined4 *)((int)register0x00000054 + -0x20);
    *puVar21 = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x50);
    bVar1 = *pbVar18;
    param_3 = (int *)(bVar1 & 1);
    if ((bVar1 & 1) == 0) {
      unaff_r5 = (uint)(bVar1 >> 1);
      unaff_r11 = unaff_r5 + 1;
joined_r0x0c392264:
      if (unaff_r11 < 0xb) {
        puVar15 = (undefined1 *)0x0;
        *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
        *(char *)((int)register0x00000054 + -0x44) = (char)((unaff_r11 & 0x7f) << 1);
      }
      else {
        uVar9 = unaff_r5 + 0x11 & 0xfffffff0;
        puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar9);
        bVar1 = *pbVar18;
        *(uint *)((int)register0x00000054 + -0x44) = uVar9 | 1;
        *(uint *)((int)register0x00000054 + -0x40) = unaff_r11;
        param_3 = (int *)(bVar1 & 1);
        *(undefined1 **)((int)register0x00000054 + -0x3c) = puVar15;
      }
      puVar14 = (undefined1 *)((int)register0x00000054 + -0x44);
      if (-1 < (int)((uint)*(byte *)((int)register0x00000054 + -0x44) << 0x1f)) {
        puVar15 = (undefined1 *)((int)register0x00000054 + -0x43);
      }
      if (param_3 == (int *)0x0) {
        pbVar18 = pbVar18 + 1;
      }
      else {
        pbVar18 = *(byte **)(pbVar18 + 8);
      }
      if (unaff_r5 != 0) {
        *(undefined1 **)((int)register0x00000054 + -0x4c) = puVar14;
        func_0x0c595c58(puVar15,pbVar18,unaff_r5);
        puVar14 = *(undefined1 **)((int)register0x00000054 + -0x4c);
      }
      puVar15[unaff_r5] = 0x2f;
      puVar15[unaff_r11] = 0;
      if ((int)((uint)*pbVar8 << 0x1f) < 0) {
        uVar9 = *(uint *)(pbVar8 + 4);
        pbVar18 = *(byte **)(pbVar8 + 8);
      }
      else {
        pbVar18 = pbVar8 + 1;
        uVar9 = (uint)(*pbVar8 >> 1);
      }
      puVar21 = (undefined4 *)FUN_0c9c25bc(puVar14,pbVar18,uVar9);
      uVar6 = puVar21[1];
      uVar7 = puVar21[2];
      puVar13 = (undefined4 *)((int)register0x00000054 + -0x38);
      *puVar13 = *puVar21;
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x30) = uVar7;
      *puVar21 = 0;
      puVar21[1] = 0;
      puVar21[2] = 0;
      FUN_0c39399c((undefined1 *)((int)register0x00000054 + -0x48),puVar13,0);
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
         (iVar3 = FUN_0c394b88((undefined1 *)((int)register0x00000054 + -0x48),puVar13), iVar3 != 0)
         ) {
        iVar3 = *(int *)((int)register0x00000054 + -0x38);
        piVar17[1] = iVar3;
        iVar4 = FUN_0c9c1e90(iVar3 + iVar4);
        iVar3 = *piVar17;
        *piVar17 = iVar4;
        if (iVar3 != 0) {
          FUN_0c9c1eb8();
          iVar4 = *piVar17;
        }
        uVar6 = FUN_0c394bb4((undefined1 *)((int)register0x00000054 + -0x48),iVar4,piVar17[1],0);
      }
      else {
        uVar6 = 0;
      }
      FUN_0c393944((undefined1 *)((int)register0x00000054 + -0x48));
      return uVar6;
    }
    unaff_r5 = *(uint *)(pbVar18 + 4);
    unaff_r11 = unaff_r5 + 1;
    if (unaff_r11 < 0xfffffff0) goto joined_r0x0c392264;
    in_lr = 0xc3922ef;
    param_4 = iVar4;
    uVar22 = FUN_0ca47fd4();
    unaff_r8 = piVar17;
    unaff_r9 = iVar4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x50);
    uVar23 = uVar2;
  } while( true );
}



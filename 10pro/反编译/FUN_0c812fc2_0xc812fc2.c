// FUN_0c812fc2 @ 0xc812fc2  (thumb)

uint * FUN_0c812fc2(int param_1,undefined4 param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined1 *puVar12;
  undefined1 uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int unaff_r4;
  uint *puVar17;
  undefined1 *puVar18;
  uint *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint uVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 *puStack_74;
  int *piStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined1 *puStack_4c;
  undefined1 auStack_44 [4];
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  piVar14 = (int *)((uint)(byte)*param_3 << 0x1f);
  if ((int)piVar14 < 0) {
    uVar6 = param_3[1];
    uVar9 = param_3[2];
    if (uVar6 < 0xb) {
      *(char *)unaff_r5 = (char)(uVar6 << 1);
      uVar4 = param_1 + 0x11;
    }
    else {
      if (0xffffffef < uVar6) {
        uVar21 = heapcheck();
        iVar7 = (int)((ulonglong)uVar21 >> 0x20);
        puVar5 = (uint *)uVar21;
        FUN_0c843634(&puStack_6c,param_3,0x2e);
        if (piVar14 != (int *)0x0) {
          *(undefined1 *)piVar14 = 0;
        }
        if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
          uVar6 = param_3[1];
        }
        else {
          uVar6 = (uint)(byte)((byte)*param_3 >> 1);
        }
        if (uVar6 == 0) {
          *(undefined2 *)puVar5 = 0;
          goto LAB_0c8133f0;
        }
        FUN_0c8128ac(&puStack_74,iVar7);
        piVar11 = piStack_70;
        if (puStack_74 == (undefined4 *)0x0) {
          if ((int)((uint)*(byte *)(iVar7 + 0x3c) << 0x1f) < 0) {
            uVar6 = *(uint *)(iVar7 + 0x40);
            if (uVar6 != 0) {
              piVar14 = (int *)(uVar6 + 1);
              if (piVar14 < (int *)0xfffffff0) goto LAB_0c8134e8;
              heapcheck();
LAB_0c8136c8:
              FUN_0c124180(0x2cc8eb74,0x89);
            }
LAB_0c8136d0:
            auStack_44 = (undefined1  [4])0x0;
            piStack_40 = (int *)0x0;
            piStack_3c = (int *)0x0;
          }
          else {
            uVar6 = (uint)(*(byte *)(iVar7 + 0x3c) >> 1);
            if (uVar6 == 0) goto LAB_0c8136d0;
            piVar14 = (int *)(uVar6 + 1);
LAB_0c8134e8:
            if (piVar14 < (int *)0xb) {
              auStack_44 = (undefined1  [4])(((uint)piVar14 & 0x7f) << 1);
              piStack_40 = (int *)0x0;
              piStack_3c = (int *)0x0;
            }
            else {
              uVar9 = uVar6 + 0x11 & 0xfffffff0;
              piStack_3c = (int *)FUN_0c689664(uVar9);
              auStack_44 = (undefined1  [4])(uVar9 | 1);
              piStack_40 = piVar14;
            }
            piVar11 = piStack_3c;
            if (-1 < (int)auStack_44 << 0x1f) {
              piVar11 = (int *)(auStack_44 + 1);
            }
            *(undefined1 *)piVar11 = 0x5f;
            if ((int)((uint)*(byte *)(iVar7 + 0x3c) << 0x1f) < 0) {
              iVar7 = *(int *)(iVar7 + 0x44);
            }
            else {
              iVar7 = iVar7 + 0x3d;
            }
            func_0x0c4c7d80((undefined1 *)((int)piVar11 + 1),iVar7,uVar6);
            *(undefined1 *)((int)piVar11 + (int)piVar14) = 0;
          }
          puVar10 = (undefined4 *)FUN_0c15cf50(auStack_44,0);
          auStack_60 = (undefined1  [4])*puVar10;
          piStack_5c = (int *)puVar10[1];
          piStack_58 = (int *)puVar10[2];
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10[2] = 0;
          if ((int)auStack_44 << 0x1f < 0) {
            FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
          }
          piVar14 = piStack_58;
          if (-1 < (int)auStack_60 << 0x1f) {
            piVar14 = (int *)(auStack_60 + 1);
          }
          FUN_0c85475c(2,0x2cc9b94c,0x2cc9b93c,0x179,piVar14);
          if ((int)auStack_60 << 0x1f < 0) {
            FUN_0c688864(piStack_58,(uint)auStack_60 & 0xfffffffe);
          }
LAB_0c81359e:
          *(undefined2 *)puVar5 = 0;
        }
        else {
          auStack_44 = (undefined1  [4])puStack_74;
          piStack_40 = piStack_70;
          if (piStack_70 == (int *)0x0) {
            uVar6 = FUN_0c80f9c8(auStack_44,&puStack_6c);
          }
          else {
            piVar8 = piStack_70 + 1;
            do {
              ExclusiveAccess(piVar8);
              bVar20 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar20);
            *piVar8 = *piVar8 + 1;
            uVar6 = FUN_0c80f9c8(auStack_44,&puStack_6c);
            if ((piVar11 != (int *)0x0) && (iVar7 = piVar11[1], piVar11[1] = iVar7 + -1, iVar7 == 0)
               ) {
              (**(code **)(*piVar11 + 8))(piVar11);
              FUN_0c15ca60(piVar11);
            }
          }
          if (uVar6 == 0) goto LAB_0c81359e;
          uVar9 = (uint)*(ushort *)(uVar6 + 0xe);
          piVar11 = (int *)(uVar9 & 0x400);
          if ((*(ushort *)(uVar6 + 0xe) & 0x400) == 0) {
            if (uVar9 != 4) goto LAB_0c81359e;
            auStack_44 = (undefined1  [4])auStack_60;
            uStack_24 = 0;
            uStack_2c = 0x100;
            uStack_28 = 0x144;
            puStack_4c = (undefined1 *)0x100;
            auStack_60 = (undefined1  [4])piVar11;
            piStack_5c = piVar11;
            piStack_58 = piVar11;
            piStack_54 = piVar11;
            piStack_50 = piVar11;
            piStack_40 = piVar11;
            piStack_3c = piVar11;
            piStack_38 = piVar11;
            piStack_34 = piVar11;
            piStack_30 = piVar11;
            FUN_0c7ba20c(uVar6,auStack_44);
            piVar11 = (int *)((int)piStack_54 + 1);
            if (piStack_50 < piVar11) {
              piVar14 = piStack_58;
              piVar8 = piStack_54;
              if (piStack_58 == (int *)0x0) goto LAB_0c813778;
              puVar12 = (undefined1 *)
                        ((int)piStack_50 +
                        (((uint)((int)piStack_50 + (1 - (int)piStack_58)) >> 1) - (int)piStack_58));
LAB_0c81374a:
              piVar8 = (int *)((int)piVar8 - (int)piVar14);
              puVar18 = (undefined1 *)((int)piVar8 + 1);
              if ((undefined1 *)((int)piVar8 + 1) < puVar12) {
                puVar18 = puVar12;
              }
              if (puVar18 == (undefined1 *)0x0) {
                aod_alarm_cb();
                piStack_58 = (int *)0x0;
                piStack_50 = (int *)0x0;
              }
              else {
                piStack_58 = (int *)power_event_report_callback(piVar14,puVar18);
                piStack_54 = (int *)((int)piVar8 + (int)piStack_58);
                piStack_50 = (int *)(puVar18 + (int)piStack_58);
                piVar11 = (int *)((int)piStack_54 + 1);
                piVar8 = piStack_54;
                if (piVar11 <= piStack_50) goto LAB_0c813614;
              }
              piStack_54 = piVar8;
              piVar14 = (int *)FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c813778:
              puVar12 = puStack_4c;
              if (auStack_60 == (undefined1  [4])0x0) {
                auStack_60 = (undefined1  [4])FUN_0c689664(1);
                piVar14 = piStack_58;
                puVar12 = puStack_4c;
                piVar8 = piStack_54;
                piStack_5c = (int *)auStack_60;
              }
              goto LAB_0c81374a;
            }
LAB_0c813614:
            piVar14 = piStack_58;
            *(undefined1 *)piStack_54 = 0;
            piStack_54 = piVar11;
            if (piVar11 == piStack_58) goto LAB_0c8136c8;
            piStack_54 = (int *)((int)piVar11 + -1);
            uVar9 = func_0x0c4c85b0(piStack_58);
            uVar6 = uVar9;
            if (10 < uVar9) goto LAB_0c8136f6;
            uVar4 = (int)puVar5 + 1;
            *(char *)puVar5 = (char)(uVar9 << 1);
            if (uVar9 != 0) goto LAB_0c813710;
LAB_0c81363e:
            *(undefined1 *)(uVar4 + uVar9) = 0;
            aod_alarm_cb(piStack_38);
            if (piStack_3c != (int *)0x0) {
              FUN_0c688864(piStack_3c,1);
            }
            aod_alarm_cb(piStack_58);
            if (piStack_5c != (int *)0x0) {
              FUN_0c688864(piStack_5c,1);
            }
          }
          else {
            if (piVar14 != (int *)0x0) {
              *(undefined1 *)piVar14 = 1;
              uVar9 = (uint)*(ushort *)(uVar6 + 0xe);
              if ((*(ushort *)(uVar6 + 0xe) & 0x400) == 0) {
                uVar9 = FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c8136f6:
                uVar9 = uVar9 + 0x10 & 0xfffffff0;
                uVar4 = FUN_0c689664(uVar9);
                *puVar5 = uVar9 | 1;
                puVar5[1] = uVar6;
                puVar5[2] = uVar4;
                uVar9 = uVar6;
LAB_0c813710:
                uVar4 = func_0x0c4c7d80(uVar4,piVar14,uVar9);
                goto LAB_0c81363e;
              }
            }
            if (-1 < (int)(uVar9 << 0x13)) {
              uVar6 = *(uint *)(uVar6 + 8);
            }
            uVar9 = func_0x0c4c85b0(uVar6);
            if (uVar9 < 0xb) {
              uVar4 = (int)puVar5 + 1;
              *(char *)puVar5 = (char)(uVar9 << 1);
              if (uVar9 != 0) goto LAB_0c813692;
            }
            else {
              uVar19 = uVar9 + 0x10 & 0xfffffff0;
              uVar4 = FUN_0c689664(uVar19);
              *puVar5 = uVar19 | 1;
              puVar5[1] = uVar9;
              puVar5[2] = uVar4;
LAB_0c813692:
              uVar4 = func_0x0c4c7d80(uVar4,uVar6,uVar9);
            }
            *(undefined1 *)(uVar4 + uVar9) = 0;
          }
        }
        if ((piStack_70 != (int *)0x0) &&
           (iVar7 = piStack_70[1], piStack_70[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)(*piStack_70 + 8))(piStack_70);
          FUN_0c15ca60(piStack_70);
        }
LAB_0c8133f0:
        puVar2 = puStack_6c;
        bVar20 = puStack_6c != (uint *)0x0;
        puVar3 = puStack_6c;
        puVar1 = puStack_68;
        puStack_6c = puStack_68;
        if (bVar20) {
          while (puVar17 = puVar1, puVar2 != puVar1) {
            while (puStack_6c = puVar3, puVar1 = puVar17 + -3, puVar3 = puStack_6c,
                  (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
              FUN_0c688864(puVar17[-1],*puVar1 & 0xfffffffe);
              puVar17 = puVar1;
              puVar3 = puStack_6c;
              if (puVar2 == puVar1) goto LAB_0c813408;
            }
          }
LAB_0c813408:
          puStack_68 = puVar2;
          FUN_0c688864(puStack_6c,iStack_64 - (int)puStack_6c);
        }
        return puVar5;
      }
      uVar19 = uVar6 + 0x10 & 0xfffffff0;
      uVar4 = FUN_0c689664(uVar19);
      *unaff_r5 = uVar19 | 1;
      unaff_r5[1] = uVar6;
      unaff_r5[2] = uVar4;
    }
    func_0x0c4c7d80(uVar4,uVar9,uVar6 + 1);
  }
  else {
    uVar6 = param_3[1];
    uVar9 = param_3[2];
    *unaff_r5 = *param_3;
    unaff_r5[1] = uVar6;
    unaff_r5[2] = uVar9;
  }
  unaff_r5[3] = 0;
  unaff_r5[4] = 0;
  puVar10 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar7 = *(int *)(unaff_r7 + 0x1c);
  *unaff_r6 = 0;
  unaff_r6[1] = 0;
  unaff_r6[2] = unaff_r4;
  *puVar10 = unaff_r6;
  iVar15 = **(int **)(iVar7 + 4);
  if (iVar15 != 0) {
    *(int *)(iVar7 + 4) = iVar15;
    unaff_r6 = (int *)*puVar10;
  }
  iVar7 = *(int *)(unaff_r7 + 0x1c);
  piVar14 = *(int **)(iVar7 + 8);
  bVar20 = unaff_r6 == piVar14;
  if (bVar20) {
    iVar7 = 1;
  }
  uVar13 = (undefined1)iVar7;
  if (!bVar20) {
    uVar13 = 0;
  }
  *(undefined1 *)(unaff_r6 + 3) = uVar13;
  if (!bVar20) {
    do {
      piVar11 = (int *)unaff_r6[2];
      if ((char)piVar11[3] != '\0') break;
      piVar16 = (int *)piVar11[2];
      piVar8 = (int *)*piVar16;
      if (piVar11 == piVar8) {
        piVar8 = (int *)piVar16[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar11 != unaff_r6) {
            piVar14 = (int *)piVar11[1];
            iVar7 = *piVar14;
            piVar11[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar11;
              piVar16 = (int *)piVar11[2];
            }
            piVar14[2] = (int)piVar16;
            piVar8 = (int *)*piVar16;
            if (piVar11 == piVar8) {
              *piVar16 = (int)piVar14;
            }
            if (piVar11 != piVar8) {
              piVar16[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar11;
            piVar11[2] = (int)piVar14;
            piVar16 = (int *)piVar14[2];
            piVar11 = piVar14;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar15 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar7 = *(int *)(iVar15 + 4);
          *piVar16 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar16;
          }
          piVar14 = (int *)piVar16[2];
          *(int **)(iVar15 + 8) = piVar14;
          piVar11 = (int *)*piVar14;
          if (piVar11 == piVar16) {
            *piVar14 = iVar15;
          }
          if (piVar11 != piVar16) {
            piVar14[1] = iVar15;
          }
          *(int **)(iVar15 + 4) = piVar16;
          piVar16[2] = iVar15;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar11 == unaff_r6) {
          iVar7 = unaff_r6[1];
          *piVar11 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar11;
            piVar16 = (int *)piVar11[2];
          }
          unaff_r6[2] = (int)piVar16;
          piVar14 = (int *)*piVar16;
          if (piVar11 == piVar14) {
            *piVar16 = (int)unaff_r6;
          }
          if (piVar11 != piVar14) {
            piVar16[1] = (int)unaff_r6;
          }
          unaff_r6[1] = (int)piVar11;
          piVar11[2] = (int)unaff_r6;
          piVar16 = (int *)unaff_r6[2];
          piVar11 = unaff_r6;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar14 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar7 = *piVar14;
        piVar16[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar16;
        }
        puVar10 = (undefined4 *)piVar16[2];
        piVar14[2] = (int)puVar10;
        piVar11 = (int *)*puVar10;
        if (piVar11 == piVar16) {
          *puVar10 = piVar14;
        }
        if (piVar11 != piVar16) {
          puVar10[1] = piVar14;
        }
        *piVar14 = (int)piVar16;
        piVar16[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar14 == piVar16;
      *(undefined1 *)(piVar8 + 3) = 1;
      unaff_r6 = piVar16;
    } while (piVar14 != piVar16);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
  uVar6 = unaff_r5[3];
  uVar9 = unaff_r5[4];
  if (uVar9 == 0) {
    iVar7 = *(int *)(unaff_r7 + 0x1c);
    piVar14 = *(int **)(iVar7 + 0x2c);
    *(uint *)(iVar7 + 0x28) = uVar6;
    *(undefined4 *)(iVar7 + 0x2c) = 0;
    if (piVar14 == (int *)0x0) {
      *unaff_r8 = uVar6;
      unaff_r8[1] = 0;
      goto LAB_0c812afa;
    }
LAB_0c812ac6:
    iVar15 = piVar14[1];
    piVar14[1] = iVar15 + -1;
    if (iVar15 == 0) {
      (**(code **)(*piVar14 + 8))(piVar14);
      FUN_0c15ca60(piVar14);
    }
    uVar9 = *(uint *)(iVar7 + 0x2c);
    *unaff_r8 = *(uint *)(iVar7 + 0x28);
    unaff_r8[1] = uVar9;
    if (uVar9 == 0) goto LAB_0c812afa;
  }
  else {
    piVar14 = (int *)(uVar9 + 4);
    do {
      ExclusiveAccess(piVar14);
      bVar20 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar20);
    *piVar14 = *piVar14 + 1;
    iVar7 = *(int *)(unaff_r7 + 0x1c);
    piVar14 = *(int **)(iVar7 + 0x2c);
    *(uint *)(iVar7 + 0x28) = uVar6;
    *(uint *)(iVar7 + 0x2c) = uVar9;
    if (piVar14 != (int *)0x0) goto LAB_0c812ac6;
    *unaff_r8 = uVar6;
    unaff_r8[1] = uVar9;
  }
  piVar14 = (int *)(uVar9 + 4);
  do {
    ExclusiveAccess(piVar14);
    bVar20 = (bool)hasExclusiveAccess(piVar14);
  } while (!bVar20);
  *piVar14 = *piVar14 + 1;
LAB_0c812afa:
  if ((*(int *)(unaff_r7 + 0x18) != 0) &&
     (piVar14 = (int *)(*(int *)(unaff_r7 + 0x18) + 4), iVar7 = *piVar14, *piVar14 = iVar7 + -1,
     iVar7 == 0)) {
    piVar14 = *(int **)(unaff_r7 + 0x18);
    (**(code **)(*piVar14 + 8))(piVar14);
    FUN_0c15ca60(piVar14);
  }
  return unaff_r8;
}



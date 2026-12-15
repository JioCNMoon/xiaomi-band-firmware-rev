// FUN_0c3f33c4 @ 0xc3f33c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c3f33c4(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  char *pcVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  char *pcVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  undefined4 uVar23;
  char cVar24;
  bool bVar25;
  char cVar26;
  undefined8 uVar27;
  undefined4 uStack_84;
  uint uStack_80;
  char *pcStack_7c;
  undefined4 *puStack_74;
  int *piStack_70;
  uint uStack_6c;
  undefined1 *puStack_68;
  uint uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 *apuStack_58 [4];
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  short sStack_30;
  undefined4 uStack_2c;
  
  puVar2 = param_1;
  if (param_1[0xd] != 0) {
    apuStack_58[3] = param_1 + 0x18;
    param_1[0x28] = *param_1;
    param_1[2] = param_1[0xd];
    apuStack_58[1] = (undefined4 *)0x1c05dc21;
    puStack_48 = (undefined4 *)0x0;
    uStack_44 = 0;
    uStack_40 = 0;
    iStack_3c = 0;
    iStack_38 = 0;
    uStack_34 = 1;
    apuStack_58[2] = (undefined4 *)0x0;
    sStack_30 = 0;
    uStack_2c = 0;
    puVar2 = (undefined4 *)FUN_0c3f2de4(apuStack_58 + 1,apuStack_58[3],param_1 + 2,param_1 + 0xd);
    param_1[0xd] = 0;
  }
  piVar17 = (int *)param_1[0x30];
  piVar21 = (int *)param_1[0x31];
  if (piVar21 != piVar17) {
    do {
      piVar13 = (int *)param_1[0x34];
      piVar10 = (int *)param_1[0x35];
      if (piVar13 == piVar10) {
        piVar4 = (int *)param_1[0x33];
        uVar18 = (int)piVar13 - (int)piVar4;
        uVar3 = (int)uVar18 >> 2;
        uVar11 = uVar3 + 1;
        cVar26 = SBORROW4(uVar11,0x40000000);
        cVar24 = (int)(uVar3 + 0xc0000001) < 0;
        bVar25 = uVar11 == 0x40000000;
        if (0x3fffffff < uVar11) {
          uVar23 = 0xc3f3663;
          uVar27 = FUN_0ca47fd4();
          uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
          iVar14 = (int)uVar27;
          if (bVar25 || cVar24 != cVar26) {
            *(short *)(piVar13 + 10) = (short)apuStack_58;
            *(int **)((int)apuStack_58 + iVar14) = piVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uStack_6c = (uint)apuStack_58 >> 0x10;
          puStack_74 = param_1;
          piStack_70 = piVar17;
          puStack_68 = (undefined1 *)apuStack_58;
          uStack_64 = uVar18;
          uStack_60 = uVar3;
          uStack_5c = uVar23;
          uVar3 = func_0x0c5975d8(uVar8);
          if (uVar3 < 0xb) {
            uStack_84 = CONCAT31(uStack_84._1_3_,(char)(uVar3 << 1));
            pcVar9 = (char *)((int)&uStack_84 + 1);
            if (uVar3 != 0) goto LAB_0c3f3792;
          }
          else {
            uVar11 = uVar3 + 0x10 & 0xfffffff0;
            pcVar9 = (char *)FUN_0c9c1e5c(uVar11);
            uStack_84 = uVar11 | 1;
            uStack_80 = uVar3;
            pcStack_7c = pcVar9;
LAB_0c3f3792:
            pcVar9 = (char *)func_0x0c595e30(pcVar9,uVar8,uVar3);
          }
          uVar11 = uStack_84;
          pcVar9[uVar3] = '\0';
          bVar25 = (uStack_84 & 1) == 0;
          bVar1 = (byte)uStack_84;
          if (bVar25) {
            bVar1 = (byte)uStack_84 >> 1;
          }
          uVar3 = uStack_80;
          pcVar9 = pcStack_7c;
          if (bVar25) {
            uVar3 = (uint)bVar1;
            pcVar9 = (char *)((int)&uStack_84 + 1);
          }
          if ((int)uVar3 < 2) goto LAB_0c3f371e;
          pcVar16 = pcVar9 + uVar3;
          pcVar7 = pcVar9;
          goto LAB_0c3f36f4;
        }
        if (uVar18 < 0x7ffffff9) {
          if (uVar3 * 2 < uVar11) {
            iVar14 = uVar18 + 4;
            goto LAB_0c3f351e;
          }
          if ((uVar3 & 0x7fffffff) != 0) {
            iVar14 = uVar3 << 3;
            goto LAB_0c3f351e;
          }
          iVar5 = 0;
          iVar14 = 0;
        }
        else {
          iVar14 = -4;
LAB_0c3f351e:
          iVar5 = FUN_0c9c1e5c(iVar14);
          piVar4 = (int *)param_1[0x33];
          piVar13 = (int *)param_1[0x34];
          piVar10 = (int *)param_1[0x35];
          iVar14 = iVar5 + iVar14;
        }
        piVar22 = (int *)(iVar5 + uVar18);
        if (piVar22 != (int *)0x0) {
          *(int *)(iVar5 + uVar18) = *piVar17;
        }
        piVar12 = piVar22 + 1;
        piVar19 = piVar13;
        piVar20 = piVar22;
        if (piVar13 != piVar4) {
          do {
            piVar19 = piVar19 + -1;
            piVar20[-1] = *piVar19;
            piVar20 = piVar20 + -1;
          } while (piVar19 != piVar4);
          piVar22 = (int *)((int)piVar22 + ~((int)piVar13 + (-4 - (int)piVar4) & 0xfffffffcU ^ 3));
        }
        param_1[0x33] = piVar22;
        param_1[0x34] = piVar12;
        param_1[0x35] = iVar14;
        if (piVar4 != (int *)0x0) {
          FUN_0c9c1eac(piVar4,(int)piVar10 - (int)piVar4);
        }
      }
      else {
        if (piVar13 != (int *)0x0) {
          *piVar13 = *piVar17;
        }
        param_1[0x34] = piVar13 + 1;
      }
      puVar2 = (undefined4 *)*piVar17;
      piVar10 = (int *)param_1[0x36];
      do {
        piVar13 = piVar10;
        if ((int *)param_1[0x37] == piVar13) goto LAB_0c3f3440;
        piVar10 = piVar13 + 1;
      } while (puVar2 != (undefined4 *)*piVar13);
      iVar14 = (int)param_1[0x37] - (int)piVar10;
      if (iVar14 != 0) {
        func_0x0c595c58(piVar13,piVar10,iVar14);
      }
      param_1[0x37] = (int)piVar13 + iVar14;
      puVar2 = (undefined4 *)*piVar17;
LAB_0c3f3440:
      iVar14 = 0;
      uVar3 = (uint)*(byte *)(puVar2 + 6);
      puStack_48 = puVar2 + 6;
      uStack_44 = 0;
      uStack_40 = 0;
      apuStack_58[2] = (undefined4 *)0x0;
      uStack_2c = 0;
      *(undefined2 *)(puVar2 + 0xb) = 0;
      if (uVar3 < 9) {
        iVar14 = 0x2cdaa058;
      }
      uStack_34 = puVar2[5];
      if (uVar3 < 9) {
        apuStack_58[1] = *(undefined4 **)(iVar14 + uVar3 * 4);
      }
      else {
        apuStack_58[1] = (undefined4 *)0x1c05e571;
      }
      iStack_38 = puVar2[4];
      sStack_30 = (ushort)*(byte *)((int)puVar2 + 0x39) << 8;
      puVar15 = (uint *)puVar2[0x11];
      if (puVar15 != (uint *)0x0) {
        if (puVar2[0x12] == 0) {
          puVar15 = (uint *)0x0;
        }
        else if ((*puVar15 & 0x20) == 0) {
          puVar15 = (uint *)0x0;
        }
        else {
          puVar15 = (uint *)((int)(puVar15[0x15] * iStack_38) / 100);
          iStack_38 = (*(int *)(puVar2[0x12] + 0x54) * iStack_38) / 100 - (int)puVar15;
        }
      }
      iStack_3c = (int)puVar15 + puVar2[3];
      piVar17 = piVar17 + 1;
      apuStack_58[3] = puVar2;
      puVar2 = (undefined4 *)FUN_0c3f2fbc(apuStack_58 + 1);
    } while (piVar21 != piVar17);
    piVar21 = (int *)param_1[0x30];
    piVar17 = (int *)param_1[0x31];
    if (piVar21 != (int *)param_1[0x31]) goto LAB_0c3f34d4;
  }
  piVar21 = piVar17;
  piVar17 = (int *)param_1[0x36];
  piVar10 = (int *)param_1[0x37];
  if (piVar10 != piVar17) {
    do {
      piVar21 = piVar17 + 1;
      apuStack_58[3] = (undefined4 *)*piVar17;
      puStack_48 = (undefined4 *)((int)apuStack_58[3] + 0x18);
      if (*(byte *)((int)apuStack_58[3] + 0x18) < 9) {
        apuStack_58[1] =
             *(undefined4 **)((uint)*(byte *)((int)apuStack_58[3] + 0x18) * 4 + 0x2cdaa058);
      }
      else {
        apuStack_58[1] = (undefined4 *)0x1c05e571;
      }
      uStack_34 = *(undefined4 *)((int)apuStack_58[3] + 0x14);
      uStack_44 = 0;
      uStack_40 = 0;
      apuStack_58[2] = (undefined4 *)0x0;
      uStack_2c = 0;
      *(undefined2 *)((int)apuStack_58[3] + 0x2c) = 0;
      puVar15 = *(uint **)((int)apuStack_58[3] + 0x44);
      iStack_38 = *(int *)((int)apuStack_58[3] + 0x10);
      sStack_30 = (ushort)*(byte *)((int)apuStack_58[3] + 0x39) << 8;
      if (puVar15 == (uint *)0x0) {
        uVar3 = 0;
      }
      else if (*(int *)((int)apuStack_58[3] + 0x48) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *puVar15 & 0x20;
        if (uVar3 != 0) {
          uVar3 = (int)(iStack_38 * puVar15[0x15]) / 100;
          iStack_38 = (*(int *)(*(int *)((int)apuStack_58[3] + 0x48) + 0x54) * iStack_38) / 100 -
                      uVar3;
        }
      }
      iStack_3c = uVar3 + *(int *)((int)apuStack_58[3] + 0xc);
      puVar2 = (undefined4 *)FUN_0c3f2fbc(apuStack_58 + 1);
      piVar17 = piVar21;
    } while (piVar10 != piVar21);
    param_1[0x31] = param_1[0x30];
    return puVar2;
  }
LAB_0c3f34d4:
  param_1[0x31] = piVar21;
  return puVar2;
LAB_0c3f36f4:
  pcVar6 = (char *)func_0x0c596668(pcVar7,100,uVar3 - 1);
  if (pcVar6 == (char *)0x0) {
LAB_0c3f371e:
    uVar8 = FUN_0c4abaac(uVar8);
    puVar2 = (undefined4 *)FUN_0c41eb20(iVar14,uVar8);
joined_r0x0c3f3760:
    if ((uVar11 & 1) == 0) {
      return puVar2;
    }
    FUN_0c9c1eac(pcStack_7c,uStack_84 & 0xfffffffe);
    return puVar2;
  }
  pcVar7 = pcVar6 + 1;
  uVar3 = (int)pcVar16 - (int)pcVar7;
  if ((*pcVar6 == 'd') && (pcVar6[1] == 'p')) {
    if ((pcVar16 != pcVar6) && ((int)pcVar6 - (int)pcVar9 != -1)) {
      iVar5 = FUN_0ca4803c(uVar8);
      puVar2 = (undefined4 *)(int)((float)(longlong)iVar5 * *(float *)(iVar14 + 0x228));
      goto joined_r0x0c3f3760;
    }
    goto LAB_0c3f371e;
  }
  if ((int)uVar3 < 2) goto LAB_0c3f371e;
  goto LAB_0c3f36f4;
}



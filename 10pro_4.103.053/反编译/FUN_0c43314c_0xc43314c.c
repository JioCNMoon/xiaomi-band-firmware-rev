// FUN_0c43314c @ 0xc43314c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c43314c(int param_1)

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
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  uint *puVar16;
  char *pcVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  undefined4 uVar24;
  char cVar25;
  bool bVar26;
  char cVar27;
  undefined8 uVar28;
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
  
  puVar10 = *(undefined4 **)(param_1 + 0x68);
  if (puVar10 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar2 = puVar10;
  if (puVar10[0xd] != 0) {
    apuStack_58[3] = puVar10 + 0x18;
    puVar10[0x28] = *puVar10;
    puVar10[2] = puVar10[0xd];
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
    puVar2 = (undefined4 *)FUN_0c3f2de4(apuStack_58 + 1,apuStack_58[3],puVar10 + 2,puVar10 + 0xd);
    puVar10[0xd] = 0;
  }
  piVar18 = (int *)puVar10[0x30];
  piVar22 = (int *)puVar10[0x31];
  if (piVar22 != piVar18) {
    do {
      piVar14 = (int *)puVar10[0x34];
      piVar11 = (int *)puVar10[0x35];
      if (piVar14 == piVar11) {
        piVar4 = (int *)puVar10[0x33];
        uVar19 = (int)piVar14 - (int)piVar4;
        uVar3 = (int)uVar19 >> 2;
        uVar12 = uVar3 + 1;
        cVar27 = SBORROW4(uVar12,0x40000000);
        cVar25 = (int)(uVar3 + 0xc0000001) < 0;
        bVar26 = uVar12 == 0x40000000;
        if (0x3fffffff < uVar12) {
          uVar24 = 0xc3f3663;
          uVar28 = FUN_0ca47fd4();
          uVar8 = (undefined4)((ulonglong)uVar28 >> 0x20);
          iVar15 = (int)uVar28;
          if (bVar26 || cVar25 != cVar27) {
            *(short *)(piVar14 + 10) = (short)apuStack_58;
            *(int **)((int)apuStack_58 + iVar15) = piVar14;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uStack_6c = (uint)apuStack_58 >> 0x10;
          puStack_74 = puVar10;
          piStack_70 = piVar18;
          puStack_68 = (undefined1 *)apuStack_58;
          uStack_64 = uVar19;
          uStack_60 = uVar3;
          uStack_5c = uVar24;
          uVar3 = func_0x0c5975d8(uVar8);
          if (uVar3 < 0xb) {
            uStack_84 = CONCAT31(uStack_84._1_3_,(char)(uVar3 << 1));
            pcVar9 = (char *)((int)&uStack_84 + 1);
            if (uVar3 != 0) goto LAB_0c3f3792;
          }
          else {
            uVar12 = uVar3 + 0x10 & 0xfffffff0;
            pcVar9 = (char *)FUN_0c9c1e5c(uVar12);
            uStack_84 = uVar12 | 1;
            uStack_80 = uVar3;
            pcStack_7c = pcVar9;
LAB_0c3f3792:
            pcVar9 = (char *)func_0x0c595e30(pcVar9,uVar8,uVar3);
          }
          uVar12 = uStack_84;
          pcVar9[uVar3] = '\0';
          bVar26 = (uStack_84 & 1) == 0;
          bVar1 = (byte)uStack_84;
          if (bVar26) {
            bVar1 = (byte)uStack_84 >> 1;
          }
          uVar3 = uStack_80;
          pcVar9 = pcStack_7c;
          if (bVar26) {
            uVar3 = (uint)bVar1;
            pcVar9 = (char *)((int)&uStack_84 + 1);
          }
          if ((int)uVar3 < 2) goto LAB_0c3f371e;
          pcVar17 = pcVar9 + uVar3;
          pcVar7 = pcVar9;
          goto LAB_0c3f36f4;
        }
        if (uVar19 < 0x7ffffff9) {
          if (uVar3 * 2 < uVar12) {
            iVar15 = uVar19 + 4;
            goto LAB_0c3f351e;
          }
          if ((uVar3 & 0x7fffffff) != 0) {
            iVar15 = uVar3 << 3;
            goto LAB_0c3f351e;
          }
          iVar5 = 0;
          iVar15 = 0;
        }
        else {
          iVar15 = -4;
LAB_0c3f351e:
          iVar5 = FUN_0c9c1e5c(iVar15);
          piVar4 = (int *)puVar10[0x33];
          piVar14 = (int *)puVar10[0x34];
          piVar11 = (int *)puVar10[0x35];
          iVar15 = iVar5 + iVar15;
        }
        piVar23 = (int *)(iVar5 + uVar19);
        if (piVar23 != (int *)0x0) {
          *(int *)(iVar5 + uVar19) = *piVar18;
        }
        piVar13 = piVar23 + 1;
        piVar20 = piVar14;
        piVar21 = piVar23;
        if (piVar14 != piVar4) {
          do {
            piVar20 = piVar20 + -1;
            piVar21[-1] = *piVar20;
            piVar21 = piVar21 + -1;
          } while (piVar20 != piVar4);
          piVar23 = (int *)((int)piVar23 + ~((int)piVar14 + (-4 - (int)piVar4) & 0xfffffffcU ^ 3));
        }
        puVar10[0x33] = piVar23;
        puVar10[0x34] = piVar13;
        puVar10[0x35] = iVar15;
        if (piVar4 != (int *)0x0) {
          FUN_0c9c1eac(piVar4,(int)piVar11 - (int)piVar4);
        }
      }
      else {
        if (piVar14 != (int *)0x0) {
          *piVar14 = *piVar18;
        }
        puVar10[0x34] = piVar14 + 1;
      }
      puVar2 = (undefined4 *)*piVar18;
      piVar11 = (int *)puVar10[0x36];
      do {
        piVar14 = piVar11;
        if ((int *)puVar10[0x37] == piVar14) goto LAB_0c3f3440;
        piVar11 = piVar14 + 1;
      } while (puVar2 != (undefined4 *)*piVar14);
      iVar15 = (int)puVar10[0x37] - (int)piVar11;
      if (iVar15 != 0) {
        func_0x0c595c58(piVar14,piVar11,iVar15);
      }
      puVar10[0x37] = (int)piVar14 + iVar15;
      puVar2 = (undefined4 *)*piVar18;
LAB_0c3f3440:
      iVar15 = 0;
      uVar3 = (uint)*(byte *)(puVar2 + 6);
      puStack_48 = puVar2 + 6;
      uStack_44 = 0;
      uStack_40 = 0;
      apuStack_58[2] = (undefined4 *)0x0;
      uStack_2c = 0;
      *(undefined2 *)(puVar2 + 0xb) = 0;
      if (uVar3 < 9) {
        iVar15 = 0x2cdaa058;
      }
      uStack_34 = puVar2[5];
      if (uVar3 < 9) {
        apuStack_58[1] = *(undefined4 **)(iVar15 + uVar3 * 4);
      }
      else {
        apuStack_58[1] = (undefined4 *)0x1c05e571;
      }
      iStack_38 = puVar2[4];
      sStack_30 = (ushort)*(byte *)((int)puVar2 + 0x39) << 8;
      puVar16 = (uint *)puVar2[0x11];
      if (puVar16 != (uint *)0x0) {
        if (puVar2[0x12] == 0) {
          puVar16 = (uint *)0x0;
        }
        else if ((*puVar16 & 0x20) == 0) {
          puVar16 = (uint *)0x0;
        }
        else {
          puVar16 = (uint *)((int)(puVar16[0x15] * iStack_38) / 100);
          iStack_38 = (*(int *)(puVar2[0x12] + 0x54) * iStack_38) / 100 - (int)puVar16;
        }
      }
      iStack_3c = (int)puVar16 + puVar2[3];
      piVar18 = piVar18 + 1;
      apuStack_58[3] = puVar2;
      puVar2 = (undefined4 *)FUN_0c3f2fbc(apuStack_58 + 1);
    } while (piVar22 != piVar18);
    piVar22 = (int *)puVar10[0x30];
    piVar18 = (int *)puVar10[0x31];
    if (piVar22 != (int *)puVar10[0x31]) goto LAB_0c3f34d4;
  }
  piVar22 = piVar18;
  piVar18 = (int *)puVar10[0x36];
  piVar11 = (int *)puVar10[0x37];
  if (piVar11 != piVar18) {
    do {
      piVar22 = piVar18 + 1;
      apuStack_58[3] = (undefined4 *)*piVar18;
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
      puVar16 = *(uint **)((int)apuStack_58[3] + 0x44);
      iStack_38 = *(int *)((int)apuStack_58[3] + 0x10);
      sStack_30 = (ushort)*(byte *)((int)apuStack_58[3] + 0x39) << 8;
      if (puVar16 == (uint *)0x0) {
        uVar3 = 0;
      }
      else if (*(int *)((int)apuStack_58[3] + 0x48) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *puVar16 & 0x20;
        if (uVar3 != 0) {
          uVar3 = (int)(iStack_38 * puVar16[0x15]) / 100;
          iStack_38 = (*(int *)(*(int *)((int)apuStack_58[3] + 0x48) + 0x54) * iStack_38) / 100 -
                      uVar3;
        }
      }
      iStack_3c = uVar3 + *(int *)((int)apuStack_58[3] + 0xc);
      puVar2 = (undefined4 *)FUN_0c3f2fbc(apuStack_58 + 1);
      piVar18 = piVar22;
    } while (piVar11 != piVar22);
    puVar10[0x31] = puVar10[0x30];
    return puVar2;
  }
LAB_0c3f34d4:
  puVar10[0x31] = piVar22;
  return puVar2;
LAB_0c3f36f4:
  pcVar6 = (char *)func_0x0c596668(pcVar7,100,uVar3 - 1);
  if (pcVar6 == (char *)0x0) {
LAB_0c3f371e:
    uVar8 = FUN_0c4abaac(uVar8);
    puVar10 = (undefined4 *)FUN_0c41eb20(iVar15,uVar8);
joined_r0x0c3f3760:
    if ((uVar12 & 1) == 0) {
      return puVar10;
    }
    FUN_0c9c1eac(pcStack_7c,uStack_84 & 0xfffffffe);
    return puVar10;
  }
  pcVar7 = pcVar6 + 1;
  uVar3 = (int)pcVar17 - (int)pcVar7;
  if ((*pcVar6 == 'd') && (pcVar6[1] == 'p')) {
    if ((pcVar17 != pcVar6) && ((int)pcVar6 - (int)pcVar9 != -1)) {
      iVar5 = FUN_0ca4803c(uVar8);
      puVar10 = (undefined4 *)(int)((float)(longlong)iVar5 * *(float *)(iVar15 + 0x228));
      goto joined_r0x0c3f3760;
    }
    goto LAB_0c3f371e;
  }
  if ((int)uVar3 < 2) goto LAB_0c3f371e;
  goto LAB_0c3f36f4;
}



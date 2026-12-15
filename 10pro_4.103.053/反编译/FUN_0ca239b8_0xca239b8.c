// FUN_0ca239b8 @ 0xca239b8  (thumb)

int FUN_0ca239b8(int param_1,uint *param_2)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint *unaff_r6;
  uint *puVar9;
  uint *puVar10;
  int *unaff_r8;
  int *piVar11;
  uint *unaff_r9;
  uint *puVar12;
  uint *unaff_r10;
  undefined4 uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 in_stack_000000b0;
  int in_stack_000000e8;
  uint *puStack_a0;
  uint *apuStack_9c [2];
  undefined4 uStack_94;
  uint *puStack_90;
  uint *puStack_8c;
  undefined1 *puStack_88;
  int *piStack_84;
  uint *puStack_80;
  undefined1 auStack_60 [4];
  uint *apuStack_5c [2];
  int iStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  int **ppiStack_48;
  int *piStack_44;
  uint *puStack_40;
  undefined4 uStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_28;
  uint *apuStack_24 [2];
  
  if ((param_1 == 0) || (param_2 == (uint *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0xaca,0);
LAB_0ca23b06:
    FUN_0ca3dfe4(0x2ccf9c48,0xacf,0);
    apuStack_24[0] = unaff_r9;
  }
  else {
    unaff_r8 = *(int **)(param_1 + 0x20);
    if ((unaff_r8 == (int *)0x0) || (*unaff_r8 == 0)) goto LAB_0ca23b06;
    unaff_r6 = (uint *)(unaff_r8 + 2);
    iVar1 = FUN_0ca42594(unaff_r6);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = func_0x0cbbb1f8(param_2);
    iVar8 = -0x16;
    if (iVar1 == 0) goto LAB_0ca23ac2;
    if (*(char *)((int)param_2 + iVar1 + -1) == '/') {
LAB_0ca23abe:
      iVar8 = -0x15;
LAB_0ca23ac2:
      FUN_0ca42720(unaff_r6);
      return iVar8;
    }
    uStack_34 = 3;
    uStack_30 = 0;
    ppiStack_38 = &piStack_28;
    iVar8 = FUN_0ca22368(*unaff_r8,param_2,iVar1,apuStack_24);
    if (iVar8 < 0) goto LAB_0ca23ac2;
    if ((char)apuStack_24[0][6] == '\0') {
      FUN_0ca22328(apuStack_24[0]);
      *(char *)((int)piStack_28 + 0x19) = *(char *)((int)piStack_28 + 0x19) + -1;
      FUN_0ca42720(piStack_28);
      goto LAB_0ca23abe;
    }
    iVar1 = FUN_0ca4eed4(param_2,0x2f);
    if (iVar1 != 0) {
      param_2 = (uint *)(iVar1 + 1);
    }
    iVar8 = FUN_0ca22230(piStack_28,param_2);
    if (iVar8 < 0) {
      uVar7 = (uint)*(byte *)((int)apuStack_24[0] + 0x19);
      if (uVar7 != 0) {
        if ((uVar7 == 1) && ((char)apuStack_24[0][0x16] == '\0')) {
          FUN_0ca21f6c(apuStack_24[0]);
        }
        else {
          *(byte *)((int)apuStack_24[0] + 0x19) = *(byte *)((int)apuStack_24[0] + 0x19) - 1;
          FUN_0ca42720(apuStack_24[0]);
        }
        *(char *)((int)piStack_28 + 0x19) = *(char *)((int)piStack_28 + 0x19) + -1;
        FUN_0ca42720(piStack_28);
        goto LAB_0ca23ac2;
      }
LAB_0ca23b28:
      piVar4 = (int *)0x0;
      uVar13 = 0xca23b35;
      uVar15 = FUN_0ca3dfe4(0x2ccf9c48,0x1be);
      puVar10 = (uint *)((ulonglong)uVar15 >> 0x20);
      puStack_40 = apuStack_24[0];
      piStack_44 = piStack_28;
      iStack_54 = in_stack_000000e8;
      piVar11 = piStack_28;
      puStack_50 = param_2;
      puStack_4c = unaff_r6;
      ppiStack_48 = &piStack_28;
      uStack_3c = uVar13;
      if ((((int)uVar15 == 0) || (param_2 = puVar10, puVar10 == (uint *)0x0)) ||
         (piVar11 = piVar4, piVar4 == (int *)0x0)) {
        puVar10 = param_2;
        FUN_0ca3dfe4(0x2ccf9c48,0xd17,0);
        bVar6 = (byte)uVar7;
        puVar12 = apuStack_24[0];
LAB_0ca23c08:
        *(byte *)((int)unaff_r6 + 0x19) = bVar6 - 1;
        FUN_0ca42720(unaff_r6);
        puVar9 = unaff_r6;
LAB_0ca23c12:
        uVar7 = (uint)*(byte *)((int)puVar10 + 0x19);
        piVar4 = piVar11;
        puStack_80 = puVar12;
        if (uVar7 != 0) {
          if ((uVar7 != 1) || ((char)puVar10[0x16] != '\0')) {
            *(byte *)((int)puVar10 + 0x19) = *(byte *)((int)puVar10 + 0x19) - 1;
            FUN_0ca42720(puVar10);
            FUN_0ca42720(puVar12);
            return in_stack_000000e8;
          }
          FUN_0ca21f6c(puVar10);
LAB_0ca23bec:
          FUN_0ca42720(puVar12);
          return in_stack_000000e8;
        }
      }
      else {
        puVar9 = *(uint **)((int)uVar15 + 0x20);
        if ((puVar9 != (uint *)0x0) && (uVar7 = *puVar9, uVar7 != 0)) {
          puVar12 = puVar9 + 2;
          iVar1 = FUN_0ca42594(puVar12);
          if (iVar1 < 0) {
            return iVar1;
          }
          iVar1 = func_0x0cbbb1f8(puVar10);
          in_stack_000000e8 = -0x16;
          if (iVar1 == 0) goto LAB_0ca23bec;
          if (*(char *)((int)puVar10 + iVar1 + -1) != '/') {
            in_stack_000000e8 = FUN_0ca22368(*puVar9,puVar10,iVar1,apuStack_5c);
            puVar10 = apuStack_5c[0];
            if (in_stack_000000e8 < 0) {
              if (in_stack_000000e8 != -0x15) goto LAB_0ca23bec;
            }
            else {
              if ((char)apuStack_5c[0][6] != '\0') {
                in_stack_000000e8 = FUN_0ca22ad4(puVar9,piVar4,apuStack_5c);
                if (-1 < in_stack_000000e8) {
                  apuStack_5c[0][0x18] = (uint)puVar10;
                  *(undefined1 *)(apuStack_5c[0] + 6) = 2;
                  *(char *)(puVar10 + 0x16) = (char)puVar10[0x16] + '\x01';
                  FUN_0ca61a5c(1,puVar10 + 0x12);
                  bVar6 = *(byte *)((int)apuStack_5c[0] + 0x19);
                  uVar7 = (uint)bVar6;
                  puVar9 = apuStack_5c[0];
                  puStack_80 = puVar12;
                  if (uVar7 == 0) goto LAB_0ca23c52;
                  unaff_r6 = apuStack_5c[0];
                  if ((uVar7 != 1) || ((char)apuStack_5c[0][0x16] != '\0')) goto LAB_0ca23c08;
                  FUN_0ca21f6c(apuStack_5c[0]);
                }
                goto LAB_0ca23c12;
              }
              FUN_0ca22328(apuStack_5c[0]);
            }
          }
          in_stack_000000e8 = -1;
          goto LAB_0ca23bec;
        }
        FUN_0ca3dfe4(0x2ccf9c48,0xd1c,0);
        puStack_80 = apuStack_24[0];
      }
LAB_0ca23c52:
      uVar5 = 0;
      uVar15 = FUN_0ca3dfe4(0x2ccf9c48,0x1be);
      pcVar2 = (char *)((ulonglong)uVar15 >> 0x20);
      iVar1 = (int)uVar15;
      uStack_94 = in_stack_000000b0;
      puStack_90 = puVar10;
      puStack_8c = puVar9;
      puStack_88 = auStack_60;
      piStack_84 = piVar4;
      if (*(int *)(iVar1 + 0x14) != 0) {
        cVar3 = '\0';
        FUN_0ca3dfe4(0x2ccf9c48,0x642);
LAB_0ca23de2:
        *(char *)((int)puVar9 + 0x19) = cVar3 + -1;
        FUN_0ca42720(puVar9);
LAB_0ca23d7c:
        iVar8 = -0x11;
        goto LAB_0ca23d80;
      }
      puVar10 = *(uint **)(*(int *)(iVar1 + 0x10) + 0x20);
      if ((puVar10 == (uint *)0x0) || (*puVar10 == 0)) {
        FUN_0ca3dfe4(0x2ccf9c48,0x64b,0);
LAB_0ca23dca:
        FUN_0ca22328(puVar10);
LAB_0ca23dd0:
        iVar8 = -0x15;
      }
      else {
        unaff_r10 = puVar10 + 2;
        iVar8 = FUN_0ca42594(unaff_r10);
        if (iVar8 < 0) {
          return iVar8;
        }
        cVar3 = *pcVar2;
        while (cVar3 == '/') {
          pcVar2 = pcVar2 + 1;
          cVar3 = *pcVar2;
        }
        iVar8 = func_0x0cbbb1f8(pcVar2);
        if (iVar8 != 0) {
          if (pcVar2[iVar8 + -1] == '/') goto LAB_0ca23dd0;
          iVar8 = FUN_0ca22368(*puVar10,pcVar2,iVar8,apuStack_9c,0,(int)uVar5 >> 0xb & 2,0);
          if (iVar8 < 0) {
            if (((iVar8 == -2) && ((int)(uVar5 << 0x1d) < 0)) &&
               (iVar8 = FUN_0ca22ad4(puVar10,pcVar2), -1 < iVar8)) {
              uVar7 = uVar7 & 0xffff0fff;
              puStack_a0[7] = uVar7;
              apuStack_9c[0] = puStack_a0;
LAB_0ca23d0c:
              bVar14 = (uVar5 & 0x12) != 0x12;
              if (bVar14) {
                uVar7 = 0;
              }
              *(uint **)(iVar1 + 0x14) = apuStack_9c[0];
              if (!bVar14) {
                uVar7 = apuStack_9c[0][0x17];
              }
              *(uint *)(iVar1 + 8) = uVar7;
              *(undefined4 *)(iVar1 + 0xc) = 0;
              FUN_0ca42720(apuStack_9c[0]);
              FUN_0ca42720(unaff_r10);
              return 0;
            }
            goto LAB_0ca23d80;
          }
          puVar10 = apuStack_9c[0];
          if ((char)apuStack_9c[0][6] == '\0') goto LAB_0ca23dca;
          if ((uVar5 & 0xc) != 0xc) {
            uVar7 = uVar5 & 0x22;
            if ((uVar7 == 0x22) && (uVar7 = apuStack_9c[0][0x17], uVar7 != 0)) {
              FUN_0ca57f88(apuStack_9c[0][0x18]);
              apuStack_9c[0][0x18] = 0;
              apuStack_9c[0][5] = 0;
              apuStack_9c[0][0x17] = 0;
              FUN_0ca61a5c(1,apuStack_9c[0] + 0xe);
              FUN_0ca61a5c(1,apuStack_9c[0] + 0x12);
            }
            goto LAB_0ca23d0c;
          }
          cVar3 = *(char *)((int)apuStack_9c[0] + 0x19);
          if (cVar3 != '\0') {
            puVar9 = apuStack_9c[0];
            if ((cVar3 != '\x01') || ((char)apuStack_9c[0][0x16] != '\0')) goto LAB_0ca23de2;
            FUN_0ca21f6c(apuStack_9c[0]);
            goto LAB_0ca23d7c;
          }
          FUN_0ca3dfe4(0x2ccf9c48,0x1be);
        }
        iVar8 = -0x16;
      }
LAB_0ca23d80:
      FUN_0ca42720(unaff_r10);
      return iVar8;
    }
    cVar3 = *(char *)((int)apuStack_24[0] + 0x19);
    bVar6 = (char)apuStack_24[0][0x16] - 1;
    uVar7 = (uint)bVar6;
    *(byte *)(apuStack_24[0] + 0x16) = bVar6;
    if (cVar3 == '\0') goto LAB_0ca23b28;
    unaff_r8 = piStack_28;
    if ((cVar3 != '\x01') || (uVar7 != 0)) {
      *(char *)((int)apuStack_24[0] + 0x19) = cVar3 + -1;
      FUN_0ca42720(apuStack_24[0]);
      goto LAB_0ca23a72;
    }
  }
  FUN_0ca21f6c(apuStack_24[0]);
LAB_0ca23a72:
  FUN_0ca61a5c(1,unaff_r8 + 0xe);
  FUN_0ca61a5c(1,unaff_r8 + 0x12);
  *(char *)((int)unaff_r8 + 0x19) = *(char *)((int)unaff_r8 + 0x19) + -1;
  FUN_0ca42720(unaff_r8);
  FUN_0ca42720(unaff_r6);
  return 0;
}



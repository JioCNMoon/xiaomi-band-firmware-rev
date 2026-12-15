// FUN_0ca23b38 @ 0xca23b38  (thumb)

int FUN_0ca23b38(int param_1,uint *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  byte bVar6;
  int unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *puVar7;
  int unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  bool bVar8;
  undefined8 uVar9;
  undefined4 in_stack_000000e8;
  uint *puStack_68;
  uint *apuStack_64 [2];
  undefined4 uStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  uint *puStack_48;
  undefined1 auStack_28 [4];
  uint *apuStack_24 [2];
  
  if (((param_1 == 0) || (unaff_r5 = param_2, param_2 == (uint *)0x0)) ||
     (unaff_r8 = param_3, param_3 == 0)) {
    param_2 = unaff_r5;
    FUN_0ca3dfe4(0x2ccf9c48,0xd17,0);
    bVar6 = (byte)param_4;
LAB_0ca23c08:
    *(byte *)((int)unaff_r6 + 0x19) = bVar6 - 1;
    FUN_0ca42720(unaff_r6);
LAB_0ca23c12:
    param_4 = (uint)*(byte *)((int)param_2 + 0x19);
    param_3 = unaff_r8;
    if (param_4 != 0) {
      if ((param_4 != 1) || ((char)param_2[0x16] != '\0')) {
        *(byte *)((int)param_2 + 0x19) = *(byte *)((int)param_2 + 0x19) - 1;
        FUN_0ca42720(param_2);
        FUN_0ca42720(unaff_r9);
        return unaff_r4;
      }
      FUN_0ca21f6c(param_2);
LAB_0ca23bec:
      FUN_0ca42720(unaff_r9);
      return unaff_r4;
    }
  }
  else {
    unaff_r6 = *(uint **)(param_1 + 0x20);
    if ((unaff_r6 != (uint *)0x0) && (param_4 = *unaff_r6, param_4 != 0)) {
      unaff_r9 = unaff_r6 + 2;
      iVar1 = FUN_0ca42594(unaff_r9);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = func_0x0cbbb1f8(param_2);
      unaff_r4 = -0x16;
      if (iVar1 == 0) goto LAB_0ca23bec;
      if (*(char *)((int)param_2 + iVar1 + -1) != '/') {
        unaff_r4 = FUN_0ca22368(*unaff_r6,param_2,iVar1,apuStack_24);
        param_2 = apuStack_24[0];
        if (unaff_r4 < 0) {
          if (unaff_r4 != -0x15) goto LAB_0ca23bec;
        }
        else {
          if ((char)apuStack_24[0][6] != '\0') {
            unaff_r4 = FUN_0ca22ad4(unaff_r6,param_3,apuStack_24);
            if (-1 < unaff_r4) {
              apuStack_24[0][0x18] = (uint)param_2;
              *(undefined1 *)(apuStack_24[0] + 6) = 2;
              *(char *)(param_2 + 0x16) = (char)param_2[0x16] + '\x01';
              FUN_0ca61a5c(1,param_2 + 0x12);
              bVar6 = *(byte *)((int)apuStack_24[0] + 0x19);
              param_4 = (uint)bVar6;
              unaff_r6 = apuStack_24[0];
              if (param_4 == 0) goto LAB_0ca23c52;
              if ((param_4 != 1) || ((char)apuStack_24[0][0x16] != '\0')) goto LAB_0ca23c08;
              FUN_0ca21f6c(apuStack_24[0]);
            }
            goto LAB_0ca23c12;
          }
          FUN_0ca22328(apuStack_24[0]);
        }
      }
      unaff_r4 = -1;
      goto LAB_0ca23bec;
    }
    FUN_0ca3dfe4(0x2ccf9c48,0xd1c,0);
  }
LAB_0ca23c52:
  uVar5 = 0;
  uVar9 = FUN_0ca3dfe4(0x2ccf9c48,0x1be);
  pcVar3 = (char *)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  uStack_5c = in_stack_000000e8;
  puStack_58 = param_2;
  puStack_54 = unaff_r6;
  puStack_50 = auStack_28;
  iStack_4c = param_3;
  puStack_48 = unaff_r9;
  if (*(int *)(iVar1 + 0x14) != 0) {
    cVar4 = '\0';
    FUN_0ca3dfe4(0x2ccf9c48,0x642);
LAB_0ca23de2:
    *(char *)((int)unaff_r6 + 0x19) = cVar4 + -1;
    FUN_0ca42720(unaff_r6);
LAB_0ca23d7c:
    iVar2 = -0x11;
    goto LAB_0ca23d80;
  }
  puVar7 = *(uint **)(*(int *)(iVar1 + 0x10) + 0x20);
  if ((puVar7 == (uint *)0x0) || (*puVar7 == 0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0x64b,0);
LAB_0ca23dca:
    FUN_0ca22328(puVar7);
LAB_0ca23dd0:
    iVar2 = -0x15;
  }
  else {
    unaff_r10 = puVar7 + 2;
    iVar2 = FUN_0ca42594(unaff_r10);
    if (iVar2 < 0) {
      return iVar2;
    }
    cVar4 = *pcVar3;
    while (cVar4 == '/') {
      pcVar3 = pcVar3 + 1;
      cVar4 = *pcVar3;
    }
    iVar2 = func_0x0cbbb1f8(pcVar3);
    if (iVar2 != 0) {
      if (pcVar3[iVar2 + -1] == '/') goto LAB_0ca23dd0;
      iVar2 = FUN_0ca22368(*puVar7,pcVar3,iVar2,apuStack_64,0,(int)uVar5 >> 0xb & 2,0);
      if (iVar2 < 0) {
        if (((iVar2 == -2) && ((int)(uVar5 << 0x1d) < 0)) &&
           (iVar2 = FUN_0ca22ad4(puVar7,pcVar3), -1 < iVar2)) {
          param_4 = param_4 & 0xffff0fff;
          puStack_68[7] = param_4;
          apuStack_64[0] = puStack_68;
LAB_0ca23d0c:
          bVar8 = (uVar5 & 0x12) != 0x12;
          if (bVar8) {
            param_4 = 0;
          }
          *(uint **)(iVar1 + 0x14) = apuStack_64[0];
          if (!bVar8) {
            param_4 = apuStack_64[0][0x17];
          }
          *(uint *)(iVar1 + 8) = param_4;
          *(undefined4 *)(iVar1 + 0xc) = 0;
          FUN_0ca42720(apuStack_64[0]);
          FUN_0ca42720(unaff_r10);
          return 0;
        }
        goto LAB_0ca23d80;
      }
      puVar7 = apuStack_64[0];
      if ((char)apuStack_64[0][6] == '\0') goto LAB_0ca23dca;
      if ((uVar5 & 0xc) != 0xc) {
        param_4 = uVar5 & 0x22;
        if ((param_4 == 0x22) && (param_4 = apuStack_64[0][0x17], param_4 != 0)) {
          FUN_0ca57f88(apuStack_64[0][0x18]);
          apuStack_64[0][0x18] = 0;
          apuStack_64[0][5] = 0;
          apuStack_64[0][0x17] = 0;
          FUN_0ca61a5c(1,apuStack_64[0] + 0xe);
          FUN_0ca61a5c(1,apuStack_64[0] + 0x12);
        }
        goto LAB_0ca23d0c;
      }
      cVar4 = *(char *)((int)apuStack_64[0] + 0x19);
      if (cVar4 != '\0') {
        unaff_r6 = apuStack_64[0];
        if ((cVar4 != '\x01') || ((char)apuStack_64[0][0x16] != '\0')) goto LAB_0ca23de2;
        FUN_0ca21f6c(apuStack_64[0]);
        goto LAB_0ca23d7c;
      }
      FUN_0ca3dfe4(0x2ccf9c48,0x1be);
    }
    iVar2 = -0x16;
  }
LAB_0ca23d80:
  FUN_0ca42720(unaff_r10);
  return iVar2;
}



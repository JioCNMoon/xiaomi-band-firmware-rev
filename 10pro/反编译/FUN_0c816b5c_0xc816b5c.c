// FUN_0c816b5c @ 0xc816b5c  (thumb)

void FUN_0c816b5c(void)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *extraout_r1;
  char cVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *unaff_r4;
  char *pcVar11;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  
code_r0x0c816b5c:
  if (unaff_r10[4] != 0) {
    FUN_0c688864(unaff_r10[4],1);
  }
  FUN_0c688864(unaff_r10,0x14);
LAB_0c816b70:
  aod_alarm_cb(*(undefined4 *)(unaff_r9 + 0x20));
  if (*(int *)(unaff_r9 + 0x1c) != 0) {
    FUN_0c688864(*(int *)(unaff_r9 + 0x1c),1);
  }
  FUN_0c688864(unaff_r9,0x38);
  pcVar11 = *(char **)(unaff_r6 + 4);
LAB_0c816b8e:
  pcVar6 = unaff_r4 + unaff_r8;
  puVar3 = (undefined4 *)(unaff_r7 + 0x10);
  *(char **)(unaff_r7 + 0x10) = unaff_r4;
  *(char **)(unaff_r7 + 0x14) = unaff_r4;
  *(char **)(unaff_r7 + 0x18) = pcVar6;
  *(int *)(unaff_r7 + 0x1c) = unaff_r8;
  *(undefined4 **)(unaff_r7 + 0xc) = puVar3;
  pcVar9 = unaff_r4;
  if (unaff_r4 != pcVar6) {
    cVar4 = *unaff_r4;
    pcVar9 = pcVar6;
    if (cVar4 == -0x11) {
      pcVar2 = unaff_r4 + 1;
      *(char **)(unaff_r7 + 0x10) = pcVar2;
      if (pcVar6 == pcVar2) goto LAB_0c816bba;
      cVar4 = unaff_r4[1];
      unaff_r4 = pcVar2;
    }
    pcVar2 = unaff_r4;
    if (cVar4 == -0x45) {
      pcVar2 = unaff_r4 + 1;
      *(char **)(unaff_r7 + 0x10) = pcVar2;
      if (pcVar6 == pcVar2) goto LAB_0c816bba;
      cVar4 = unaff_r4[1];
    }
    pcVar9 = pcVar2;
    if (cVar4 == -0x41) {
      *(char **)(unaff_r7 + 0x10) = pcVar2 + 1;
      pcVar9 = pcVar2 + 1;
    }
  }
LAB_0c816bba:
  do {
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(pcVar11 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x34) = 0x100;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    *(undefined1 *)(unaff_r7 + 0x38) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    if (pcVar6 == pcVar9) {
LAB_0c816c74:
      cVar4 = *(char *)(unaff_r7 + 0x38);
      if (cVar4 == '\0') {
LAB_0c816bf0:
        iVar8 = puVar3[1];
        *(int *)(unaff_r7 + 0x3c) = (int)pcVar9 - iVar8;
        *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x28);
        *(int *)(pcVar11 + 0x34) = (int)pcVar9 - iVar8;
        *(undefined1 *)(unaff_r7 + 0x38) = 1;
        pcVar11[0x30] = '\x01';
      }
      else {
LAB_0c816c7c:
        uVar5 = *(undefined4 *)(unaff_r7 + 0x3c);
        uVar1 = *(undefined4 *)(unaff_r7 + 0x28);
        pcVar11[0x30] = cVar4;
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
        *(undefined4 *)(pcVar11 + 0x34) = uVar5;
      }
      goto LAB_0c816cec;
    }
    while( true ) {
      uVar7 = (uint)(byte)(*pcVar9 - 9);
      if (0x17 < uVar7) break;
      if ((-0x800014 >> uVar7) << 0x1f < 0) {
        cVar4 = *(char *)(unaff_r7 + 0x38);
        if (cVar4 != '\0') goto LAB_0c816c7c;
        goto LAB_0c816c18;
      }
      *puVar3 = pcVar9 + 1;
      puVar3 = *(undefined4 **)(unaff_r7 + 0xc);
      pcVar9 = (char *)*puVar3;
      if ((char *)puVar3[2] == pcVar9) goto LAB_0c816c74;
    }
    cVar4 = *(char *)(unaff_r7 + 0x38);
    if (cVar4 != '\0') goto LAB_0c816c7c;
    if (*pcVar9 == '\0') goto LAB_0c816bf0;
LAB_0c816c18:
    FUN_0c811bec(unaff_r7 + 0x20,unaff_r7 + 0xc,pcVar11);
    cVar4 = *(char *)(unaff_r7 + 0x38);
    if (cVar4 != '\0') goto LAB_0c816c7c;
    puVar3 = *(undefined4 **)(unaff_r7 + 0xc);
    pcVar9 = (char *)*puVar3;
    if (pcVar9 != (char *)puVar3[2]) {
      do {
        uVar7 = (uint)(byte)(*pcVar9 - 9);
        if (0x17 < uVar7) {
          cVar4 = *(char *)(unaff_r7 + 0x38);
          if (cVar4 != '\0') goto LAB_0c816c9a;
          if (*pcVar9 == '\0') goto LAB_0c816cbe;
LAB_0c816c4e:
          iVar8 = puVar3[1];
          *(int *)(unaff_r7 + 0x3c) = (int)pcVar9 - iVar8;
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x28);
          *(int *)(pcVar11 + 0x34) = (int)pcVar9 - iVar8;
          *(undefined1 *)(unaff_r7 + 0x38) = 2;
          pcVar11[0x30] = '\x02';
          goto LAB_0c816cec;
        }
        if ((-0x800014 >> uVar7) << 0x1f < 0) {
          cVar4 = *(char *)(unaff_r7 + 0x38);
          if (cVar4 == '\0') goto LAB_0c816c4e;
          goto LAB_0c816c9a;
        }
        *puVar3 = pcVar9 + 1;
        puVar3 = *(undefined4 **)(unaff_r7 + 0xc);
        pcVar9 = (char *)*puVar3;
      } while (pcVar9 != (char *)puVar3[2]);
    }
    cVar4 = *(char *)(unaff_r7 + 0x38);
    if (cVar4 != '\0') {
LAB_0c816c9a:
      uVar5 = *(undefined4 *)(unaff_r7 + 0x3c);
      uVar1 = *(undefined4 *)(unaff_r7 + 0x28);
      pcVar11[0x30] = cVar4;
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
      *(undefined4 *)(pcVar11 + 0x34) = uVar5;
      goto LAB_0c816cec;
    }
LAB_0c816cbe:
    unaff_r4 = *(char **)(pcVar11 + 0x24);
    pcVar6 = unaff_r4 + -*(int *)(pcVar11 + 0x20);
    *(undefined4 *)(pcVar11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x28);
    pcVar11[0x30] = '\0';
    if (pcVar6 == (char *)0x10) break;
    FUN_0c124180(0x2cc8eadc,0x872,0);
    puVar3 = extraout_r1;
    pcVar9 = pcVar6;
  } while( true );
  pcVar9 = unaff_r4 + -0x10;
  *(char **)(pcVar11 + 0x24) = pcVar9;
  if (pcVar11 != pcVar9) {
    uVar1 = *(undefined4 *)(unaff_r4 + -0xc);
    uVar5 = *(undefined4 *)(unaff_r4 + -8);
    uVar10 = *(undefined4 *)(unaff_r4 + -4);
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    *(undefined4 *)(pcVar11 + 4) = uVar1;
    *(undefined4 *)(pcVar11 + 8) = uVar5;
    *(undefined4 *)(pcVar11 + 0xc) = uVar10;
    unaff_r4[-0xffffffff00000002] = '\0';
    unaff_r4[-0xffffffff00000001] = '\0';
LAB_0c816cec:
    aod_alarm_cb(*(undefined4 *)(pcVar11 + 0x20));
    uVar1 = *(undefined4 *)(unaff_r7 + 0x28);
    pcVar11[0x20] = '\0';
    pcVar11[0x21] = '\0';
    pcVar11[0x22] = '\0';
    pcVar11[0x23] = '\0';
    pcVar11[0x24] = '\0';
    pcVar11[0x25] = '\0';
    pcVar11[0x26] = '\0';
    pcVar11[0x27] = '\0';
    pcVar11[0x28] = '\0';
    pcVar11[0x29] = '\0';
    pcVar11[0x2a] = '\0';
    pcVar11[0x2b] = '\0';
    aod_alarm_cb(uVar1);
    if (*(int *)(unaff_r7 + 0x24) != 0) {
      FUN_0c688864(*(int *)(unaff_r7 + 0x24),1);
    }
    FUN_0c81421c();
    FUN_0c814d20();
    return;
  }
  uVar1 = 0;
  FUN_0c124180(0x2cc8eadc,0x2f5);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  puVar3 = (undefined4 *)FUN_0c689664(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(unaff_r7 + 4);
    puVar3[1] = 0x10000;
    puVar3[2] = uVar1;
    puVar3[3] = uVar1;
    *puVar3 = uVar1;
    puVar3[4] = uVar1;
  }
  *(undefined4 **)(pcVar11 + 0x10) = puVar3;
  *(undefined4 **)(pcVar11 + 0x14) = puVar3;
  unaff_r9 = *(int *)(unaff_r6 + 4);
  *(char **)(unaff_r6 + 4) = pcVar11;
  if (unaff_r9 != 0) goto code_r0x0c816b30;
  goto LAB_0c816b8e;
code_r0x0c816b30:
  unaff_r10 = *(int **)(unaff_r9 + 0x14);
  if (unaff_r10 != (int *)0x0) goto code_r0x0c816b3a;
  goto LAB_0c816b70;
code_r0x0c816b3a:
  iVar8 = *unaff_r10;
  while (iVar8 != 0) {
    if (unaff_r10[2] == iVar8) {
      *(undefined4 *)(iVar8 + 4) = 0;
      break;
    }
    iVar8 = *(int *)(iVar8 + 8);
    aod_alarm_cb();
    *unaff_r10 = iVar8;
  }
  goto code_r0x0c816b5c;
}



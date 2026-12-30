// FUN_0c310ef4 @ 0xc310ef4  (thumb)

void FUN_0c310ef4(void)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  undefined4 in_r3;
  undefined4 uVar8;
  char *unaff_r4;
  int unaff_r5;
  char *pcVar9;
  char *unaff_r6;
  undefined4 *unaff_r7;
  char *unaff_r8;
  char *unaff_r11;
  bool bVar10;
  
code_r0x0c310ef4:
  *(undefined4 *)(unaff_r5 + 0x24) = in_r3;
  pcVar9 = unaff_r6;
LAB_0c310d62:
  if (pcVar9 != unaff_r4) goto LAB_0c310d18;
  if (unaff_r11 == unaff_r8) goto LAB_0c310e8e;
  if (*pcVar9 != '\\') goto LAB_0c310d72;
  uVar7 = (uint)(byte)pcVar9[1];
  if (uVar7 == 0x28) {
    if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0xc) << 0x1e)) {
      puVar2 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar2 == (undefined4 *)0x0) {
        iVar4 = *(int *)(unaff_r5 + 0x24);
      }
      else {
        iVar4 = *(int *)(unaff_r5 + 0x24);
        iVar5 = *(int *)(unaff_r5 + 0x10) + 1;
        *(int *)(unaff_r5 + 0x10) = iVar5;
        uVar8 = *(undefined4 *)(iVar4 + 4);
        puVar2[2] = iVar5;
        *puVar2 = 0x2cd00788;
        puVar2[1] = uVar8;
      }
      *(undefined4 **)(iVar4 + 4) = puVar2;
      *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
    }
    *unaff_r7 = *(undefined4 *)(unaff_r5 + 0x10);
    pcVar3 = pcVar9 + 2;
    do {
      unaff_r4 = pcVar3;
      pcVar3 = (char *)FUN_0c31068c();
    } while (unaff_r4 != pcVar3);
    if (unaff_r11 == pcVar3) goto LAB_0c310d78;
    if (unaff_r11 == pcVar3 + 1) goto LAB_0c310d78;
    if (*pcVar3 != '\\') goto LAB_0c310d78;
    if (pcVar3[1] != ')') goto LAB_0c310d78;
    if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0xc) << 0x1e)) {
      puVar2 = (undefined4 *)FUN_0c689664(0xc);
      iVar4 = *(int *)(unaff_r5 + 0x24);
      if (puVar2 != (undefined4 *)0x0) {
        uVar8 = *(undefined4 *)(iVar4 + 4);
        *puVar2 = 0x2cd007a0;
        puVar2[1] = uVar8;
        puVar2[2] = *unaff_r7;
      }
      *(undefined4 **)(iVar4 + 4) = puVar2;
      *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
    }
  }
  else {
    if ((uVar7 & 0xf8) == 0x30) {
      if (8 < uVar7 - 0x31) goto LAB_0c310d72;
    }
    else if ((uVar7 & 0xfe) != 0x38) goto LAB_0c310d72;
    if (*(uint *)(unaff_r5 + 0x10) < uVar7 - 0x30) goto LAB_0c310d78;
    FUN_0c30e040();
  }
  if (pcVar9 != unaff_r4 + 2) goto LAB_0c310d18;
LAB_0c310d72:
  if (unaff_r11 == unaff_r8) {
LAB_0c310e8e:
    if (*pcVar9 == '$') {
      puVar2 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar2 == (undefined4 *)0x0) {
        iVar4 = *(int *)(unaff_r5 + 0x24);
      }
      else {
        iVar4 = *(int *)(unaff_r5 + 0x24);
        if ((*(ushort *)(unaff_r5 + 0xc) & 0x1f0) == 0) {
          bVar6 = (byte)(((uint)*(ushort *)(unaff_r5 + 0xc) << 0x15) >> 0x1f);
        }
        else {
          bVar6 = 0;
        }
        uVar8 = *(undefined4 *)(iVar4 + 4);
        *(byte *)(puVar2 + 2) = bVar6;
        puVar2[1] = uVar8;
        *puVar2 = 0x2cd00770;
      }
      *(undefined4 **)(iVar4 + 4) = puVar2;
      *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
      return;
    }
  }
LAB_0c310d78:
  heapcheck();
  puVar2 = (undefined4 *)FUN_0c689664(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    iVar4 = *(int *)(unaff_r5 + 0x24);
  }
  else {
    uVar7 = (uint)*(ushort *)(unaff_r5 + 0xc);
    iVar4 = *(int *)(unaff_r5 + 0x24);
    bVar10 = (*(ushort *)(unaff_r5 + 0xc) & 0x1f0) != 0;
    if (bVar10) {
      uVar7 = 0;
    }
    uVar8 = *(undefined4 *)(iVar4 + 4);
    if (!bVar10) {
      uVar7 = (uVar7 << 0x15) >> 0x1f;
    }
    *puVar2 = 0x2cd00758;
    puVar2[1] = uVar8;
    *(char *)(puVar2 + 2) = (char)uVar7;
  }
  *(undefined4 **)(iVar4 + 4) = puVar2;
  unaff_r6 = pcVar9 + 1;
  *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
  if (unaff_r11 == unaff_r6) {
    return;
  }
  do {
    unaff_r8 = unaff_r6 + 1;
    cVar1 = *unaff_r6;
    unaff_r7[1] = *(undefined4 *)(unaff_r5 + 0x24);
    pcVar9 = unaff_r6;
    if (unaff_r11 == unaff_r8) {
      if (cVar1 != '$') {
        if (cVar1 == '.') goto LAB_0c310edc;
        if (cVar1 != '\\') goto LAB_0c310d0e;
      }
      goto LAB_0c310d56;
    }
    if (cVar1 == '.') {
LAB_0c310edc:
      puVar2 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *(int *)(unaff_r5 + 0x24);
      if (puVar2 != (undefined4 *)0x0) {
        uVar8 = *(undefined4 *)(iVar4 + 4);
        *puVar2 = 0x2cd00830;
        puVar2[1] = uVar8;
      }
      *(undefined4 **)(iVar4 + 4) = puVar2;
      in_r3 = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
      unaff_r4 = unaff_r8;
      goto code_r0x0c310ef4;
    }
    if (cVar1 == '\\') {
      bVar6 = unaff_r6[1];
      if (bVar6 < 0x2f) {
        if ((0x23 < bVar6) && ((int)((0x441U >> (uint)(byte)(bVar6 - 0x24)) << 0x1f) < 0))
        goto LAB_0c310dd0;
      }
      else if (bVar6 < 0x5d) {
        if (0x5a < bVar6) {
LAB_0c310dd0:
          FUN_0c30dcd4();
          goto LAB_0c310d18;
        }
      }
      else if (bVar6 == 0x5e) goto LAB_0c310dd0;
LAB_0c310d56:
      unaff_r4 = (char *)FUN_0c3100e0();
      goto LAB_0c310d62;
    }
LAB_0c310d0e:
    if (cVar1 == '[') goto LAB_0c310d56;
    FUN_0c30dcd4();
LAB_0c310d18:
    unaff_r6 = (char *)FUN_0c30d69c();
    if (pcVar9 == unaff_r6) goto LAB_0c310d72;
    if (unaff_r11 == unaff_r6) {
      return;
    }
  } while( true );
}



// FUN_0c310d34 @ 0xc310d34  (thumb)

void FUN_0c310d34(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  int unaff_r5;
  char *unaff_r6;
  undefined4 *unaff_r7;
  char *unaff_r8;
  char *unaff_r11;
  char in_ZR;
  bool bVar10;
  
  do {
    if (in_ZR == '\0') {
      unaff_r6 = param_1;
      if (unaff_r11 != param_1) goto FUN_0c310cf0;
      return;
    }
LAB_0c310d72:
    if (unaff_r11 == unaff_r8) goto LAB_0c310e8e;
LAB_0c310d78:
    heapcheck();
    puVar3 = (undefined4 *)FUN_0c689664(0xc);
    if (puVar3 == (undefined4 *)0x0) {
      iVar5 = *(int *)(unaff_r5 + 0x24);
    }
    else {
      uVar8 = (uint)*(ushort *)(unaff_r5 + 0xc);
      iVar5 = *(int *)(unaff_r5 + 0x24);
      bVar10 = (*(ushort *)(unaff_r5 + 0xc) & 0x1f0) != 0;
      if (bVar10) {
        uVar8 = 0;
      }
      uVar9 = *(undefined4 *)(iVar5 + 4);
      if (!bVar10) {
        uVar8 = (uVar8 << 0x15) >> 0x1f;
      }
      *puVar3 = 0x2cd00758;
      puVar3[1] = uVar9;
      *(char *)(puVar3 + 2) = (char)uVar8;
    }
    *(undefined4 **)(iVar5 + 4) = puVar3;
    unaff_r6 = unaff_r6 + 1;
    *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
    if (unaff_r11 == unaff_r6) {
      return;
    }
FUN_0c310cf0:
    unaff_r8 = unaff_r6 + 1;
    cVar1 = *unaff_r6;
    unaff_r7[1] = *(undefined4 *)(unaff_r5 + 0x24);
    if (unaff_r11 == unaff_r8) {
      if (cVar1 != '$') {
        if (cVar1 == '.') goto LAB_0c310edc;
        if (cVar1 != '\\') goto LAB_0c310d0e;
      }
LAB_0c310d56:
      pcVar2 = (char *)FUN_0c3100e0();
    }
    else {
      if (cVar1 != '.') {
        if (cVar1 == '\\') {
          bVar7 = unaff_r6[1];
          if (bVar7 < 0x2f) {
            if ((0x23 < bVar7) && ((int)((0x441U >> (uint)(byte)(bVar7 - 0x24)) << 0x1f) < 0))
            goto LAB_0c310dd0;
          }
          else {
            if (0x5c < bVar7) {
              if (bVar7 != 0x5e) goto LAB_0c310d56;
LAB_0c310dd0:
              FUN_0c30dcd4();
              goto LAB_0c310d18;
            }
            if (0x5a < bVar7) goto LAB_0c310dd0;
          }
        }
        else {
LAB_0c310d0e:
          if (cVar1 != '[') {
            FUN_0c30dcd4();
            goto LAB_0c310d18;
          }
        }
        goto LAB_0c310d56;
      }
LAB_0c310edc:
      puVar3 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *(int *)(unaff_r5 + 0x24);
      if (puVar3 != (undefined4 *)0x0) {
        uVar9 = *(undefined4 *)(iVar5 + 4);
        *puVar3 = 0x2cd00830;
        puVar3[1] = uVar9;
      }
      *(undefined4 **)(iVar5 + 4) = puVar3;
      *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
      pcVar2 = unaff_r8;
    }
    if (unaff_r6 != pcVar2) goto LAB_0c310d18;
    if (unaff_r11 == unaff_r8) {
LAB_0c310e8e:
      if (*unaff_r6 == '$') {
        puVar3 = (undefined4 *)FUN_0c689664(0xc);
        if (puVar3 == (undefined4 *)0x0) {
          iVar5 = *(int *)(unaff_r5 + 0x24);
        }
        else {
          iVar5 = *(int *)(unaff_r5 + 0x24);
          if ((*(ushort *)(unaff_r5 + 0xc) & 0x1f0) == 0) {
            bVar7 = (byte)(((uint)*(ushort *)(unaff_r5 + 0xc) << 0x15) >> 0x1f);
          }
          else {
            bVar7 = 0;
          }
          uVar9 = *(undefined4 *)(iVar5 + 4);
          *(byte *)(puVar3 + 2) = bVar7;
          puVar3[1] = uVar9;
          *puVar3 = 0x2cd00770;
        }
        *(undefined4 **)(iVar5 + 4) = puVar3;
        *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
        return;
      }
      goto LAB_0c310d78;
    }
    if (*unaff_r6 != '\\') goto LAB_0c310d72;
    uVar8 = (uint)(byte)unaff_r6[1];
    if (uVar8 == 0x28) {
      if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0xc) << 0x1e)) {
        puVar3 = (undefined4 *)FUN_0c689664(0xc);
        if (puVar3 == (undefined4 *)0x0) {
          iVar5 = *(int *)(unaff_r5 + 0x24);
        }
        else {
          iVar5 = *(int *)(unaff_r5 + 0x24);
          iVar6 = *(int *)(unaff_r5 + 0x10) + 1;
          *(int *)(unaff_r5 + 0x10) = iVar6;
          uVar9 = *(undefined4 *)(iVar5 + 4);
          puVar3[2] = iVar6;
          *puVar3 = 0x2cd00788;
          puVar3[1] = uVar9;
        }
        *(undefined4 **)(iVar5 + 4) = puVar3;
        *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
      }
      *unaff_r7 = *(undefined4 *)(unaff_r5 + 0x10);
      pcVar4 = unaff_r6 + 2;
      do {
        pcVar2 = pcVar4;
        pcVar4 = (char *)FUN_0c31068c();
      } while (pcVar2 != pcVar4);
      if ((((unaff_r11 != pcVar4) && (unaff_r11 != pcVar4 + 1)) && (*pcVar4 == '\\')) &&
         (pcVar4[1] == ')')) {
        if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0xc) << 0x1e)) {
          puVar3 = (undefined4 *)FUN_0c689664(0xc);
          iVar5 = *(int *)(unaff_r5 + 0x24);
          if (puVar3 != (undefined4 *)0x0) {
            uVar9 = *(undefined4 *)(iVar5 + 4);
            *puVar3 = 0x2cd007a0;
            puVar3[1] = uVar9;
            puVar3[2] = *unaff_r7;
          }
          *(undefined4 **)(iVar5 + 4) = puVar3;
          *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
        }
        goto LAB_0c310e40;
      }
      goto LAB_0c310d78;
    }
    if ((uVar8 & 0xf8) == 0x30) {
      if (8 < uVar8 - 0x31) goto LAB_0c310d72;
    }
    else if ((uVar8 & 0xfe) != 0x38) goto LAB_0c310d72;
    if (*(uint *)(unaff_r5 + 0x10) < uVar8 - 0x30) goto LAB_0c310d78;
    FUN_0c30e040();
LAB_0c310e40:
    if (unaff_r6 == pcVar2 + 2) goto LAB_0c310d72;
LAB_0c310d18:
    param_1 = (char *)FUN_0c30d69c();
    in_ZR = unaff_r6 == param_1;
  } while( true );
}



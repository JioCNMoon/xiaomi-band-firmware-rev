// FUN_0c310d90 @ 0xc310d90  (thumb)

void FUN_0c310d90(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  undefined4 uVar9;
  int unaff_r5;
  char *unaff_r6;
  undefined4 *unaff_r7;
  char *pcVar10;
  char *unaff_r11;
  char in_ZR;
  
code_r0x0c310d90:
  if (in_ZR == '\0') {
    param_4 = 0;
  }
  uVar9 = *(undefined4 *)(param_2 + 4);
  if (in_ZR != '\0') {
    param_4 = (param_4 << 0x15) >> 0x1f;
  }
  *param_1 = 0x2cd00758;
  param_1[1] = uVar9;
  *(char *)(param_1 + 2) = (char)param_4;
LAB_0c310da4:
  *(undefined4 **)(param_2 + 4) = param_1;
  unaff_r6 = unaff_r6 + 1;
  *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
  if (unaff_r11 == unaff_r6) {
    return;
  }
  do {
    pcVar10 = unaff_r6 + 1;
    cVar1 = *unaff_r6;
    unaff_r7[1] = *(undefined4 *)(unaff_r5 + 0x24);
    if (unaff_r11 == pcVar10) {
      if (cVar1 != '$') {
        if (cVar1 == '.') goto LAB_0c310edc;
        if (cVar1 != '\\') goto LAB_0c310d0e;
      }
      goto LAB_0c310d56;
    }
    if (cVar1 == '.') {
LAB_0c310edc:
      puVar4 = (undefined4 *)FUN_0c689664(8);
      iVar7 = *(int *)(unaff_r5 + 0x24);
      if (puVar4 != (undefined4 *)0x0) {
        uVar9 = *(undefined4 *)(iVar7 + 4);
        *puVar4 = 0x2cd00830;
        puVar4[1] = uVar9;
      }
      *(undefined4 **)(iVar7 + 4) = puVar4;
      *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
      pcVar2 = pcVar10;
LAB_0c310d62:
      if (unaff_r6 == pcVar2) {
        if (unaff_r11 == pcVar10) goto LAB_0c310e8e;
        if (*unaff_r6 != '\\') break;
        uVar5 = (uint)(byte)unaff_r6[1];
        if (uVar5 == 0x28) {
          if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0xc) << 0x1e)) {
            puVar4 = (undefined4 *)FUN_0c689664(0xc);
            if (puVar4 == (undefined4 *)0x0) {
              iVar7 = *(int *)(unaff_r5 + 0x24);
            }
            else {
              iVar7 = *(int *)(unaff_r5 + 0x24);
              iVar6 = *(int *)(unaff_r5 + 0x10) + 1;
              *(int *)(unaff_r5 + 0x10) = iVar6;
              uVar9 = *(undefined4 *)(iVar7 + 4);
              puVar4[2] = iVar6;
              *puVar4 = 0x2cd00788;
              puVar4[1] = uVar9;
            }
            *(undefined4 **)(iVar7 + 4) = puVar4;
            *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
          }
          *unaff_r7 = *(undefined4 *)(unaff_r5 + 0x10);
          pcVar3 = unaff_r6 + 2;
          do {
            pcVar2 = pcVar3;
            pcVar3 = (char *)FUN_0c31068c();
          } while (pcVar2 != pcVar3);
          if ((((unaff_r11 == pcVar3) || (unaff_r11 == pcVar3 + 1)) || (*pcVar3 != '\\')) ||
             (pcVar3[1] != ')')) goto LAB_0c310d78;
          if (-1 < (int)((uint)*(ushort *)(unaff_r5 + 0xc) << 0x1e)) {
            puVar4 = (undefined4 *)FUN_0c689664(0xc);
            iVar7 = *(int *)(unaff_r5 + 0x24);
            if (puVar4 != (undefined4 *)0x0) {
              uVar9 = *(undefined4 *)(iVar7 + 4);
              *puVar4 = 0x2cd007a0;
              puVar4[1] = uVar9;
              puVar4[2] = *unaff_r7;
            }
            *(undefined4 **)(iVar7 + 4) = puVar4;
            *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
          }
        }
        else {
          if ((uVar5 & 0xf8) == 0x30) {
            if (8 < uVar5 - 0x31) break;
          }
          else if ((uVar5 & 0xfe) != 0x38) break;
          if (*(uint *)(unaff_r5 + 0x10) < uVar5 - 0x30) goto LAB_0c310d78;
          FUN_0c30e040();
        }
        if (unaff_r6 == pcVar2 + 2) break;
      }
    }
    else {
      if (cVar1 == '\\') {
        bVar8 = unaff_r6[1];
        if (bVar8 < 0x2f) {
          if ((0x23 < bVar8) && ((int)((0x441U >> (uint)(byte)(bVar8 - 0x24)) << 0x1f) < 0))
          goto LAB_0c310dd0;
        }
        else if (bVar8 < 0x5d) {
          if (0x5a < bVar8) {
LAB_0c310dd0:
            FUN_0c30dcd4();
            goto LAB_0c310d18;
          }
        }
        else if (bVar8 == 0x5e) goto LAB_0c310dd0;
LAB_0c310d56:
        pcVar2 = (char *)FUN_0c3100e0();
        goto LAB_0c310d62;
      }
LAB_0c310d0e:
      if (cVar1 == '[') goto LAB_0c310d56;
      FUN_0c30dcd4();
    }
LAB_0c310d18:
    pcVar2 = (char *)FUN_0c30d69c();
    if (unaff_r6 == pcVar2) break;
    unaff_r6 = pcVar2;
    if (unaff_r11 == pcVar2) {
      return;
    }
  } while( true );
  if (unaff_r11 == pcVar10) {
LAB_0c310e8e:
    if (*unaff_r6 == '$') {
      puVar4 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar4 == (undefined4 *)0x0) {
        iVar7 = *(int *)(unaff_r5 + 0x24);
      }
      else {
        iVar7 = *(int *)(unaff_r5 + 0x24);
        if ((*(ushort *)(unaff_r5 + 0xc) & 0x1f0) == 0) {
          bVar8 = (byte)(((uint)*(ushort *)(unaff_r5 + 0xc) << 0x15) >> 0x1f);
        }
        else {
          bVar8 = 0;
        }
        uVar9 = *(undefined4 *)(iVar7 + 4);
        *(byte *)(puVar4 + 2) = bVar8;
        puVar4[1] = uVar9;
        *puVar4 = 0x2cd00770;
      }
      *(undefined4 **)(iVar7 + 4) = puVar4;
      *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(*(int *)(unaff_r5 + 0x24) + 4);
      return;
    }
  }
LAB_0c310d78:
  heapcheck();
  param_1 = (undefined4 *)FUN_0c689664(0xc);
  if (param_1 != (undefined4 *)0x0) goto code_r0x0c310d88;
  param_2 = *(int *)(unaff_r5 + 0x24);
  goto LAB_0c310da4;
code_r0x0c310d88:
  param_4 = (uint)*(ushort *)(unaff_r5 + 0xc);
  param_2 = *(int *)(unaff_r5 + 0x24);
  in_ZR = (*(ushort *)(unaff_r5 + 0xc) & 0x1f0) == 0;
  goto code_r0x0c310d90;
}



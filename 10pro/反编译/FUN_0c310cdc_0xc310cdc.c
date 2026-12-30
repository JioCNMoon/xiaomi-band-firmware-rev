// FUN_0c310cdc @ 0xc310cdc  (thumb)

char * FUN_0c310cdc(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte bVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  char *pcVar12;
  char in_ZR;
  bool bVar13;
  
  if (in_ZR != '\0') {
    return param_3;
  }
  if (*param_2 == '^') goto LAB_0c310d7c;
  if (param_3 == param_2) {
    return param_3;
  }
  do {
    pcVar12 = param_2 + 1;
    uVar9 = *(undefined4 *)(param_1 + 0x24);
    cVar1 = *param_2;
    pcVar2 = pcVar12;
    if (param_3 == pcVar12) {
      if (cVar1 != '$') {
        if (cVar1 == '.') goto LAB_0c310edc;
        if (cVar1 != '\\') goto LAB_0c310d0e;
      }
      goto LAB_0c310d56;
    }
    if (cVar1 == '.') {
LAB_0c310edc:
      puVar3 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *(int *)(param_1 + 0x24);
      if (puVar3 != (undefined4 *)0x0) {
        uVar11 = *(undefined4 *)(iVar5 + 4);
        *puVar3 = 0x2cd00830;
        puVar3[1] = uVar11;
      }
      *(undefined4 **)(iVar5 + 4) = puVar3;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
LAB_0c310d62:
      if (param_2 != pcVar2) goto LAB_0c310d18;
      if (param_3 == pcVar12) goto LAB_0c310e8e;
      if (*param_2 != '\\') goto LAB_0c310d72;
      uVar10 = (uint)(byte)param_2[1];
      if (uVar10 != 0x28) {
        if ((uVar10 & 0xf8) == 0x30) {
          if (uVar10 - 0x31 < 9) goto LAB_0c310df0;
        }
        else if ((uVar10 & 0xfe) == 0x38) {
LAB_0c310df0:
          if (uVar10 - 0x30 <= *(uint *)(param_1 + 0x10)) {
            FUN_0c30e040(param_1);
            goto LAB_0c310e40;
          }
          goto LAB_0c310d78;
        }
        goto LAB_0c310d72;
      }
      if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
        puVar3 = (undefined4 *)FUN_0c689664(0xc);
        if (puVar3 == (undefined4 *)0x0) {
          iVar5 = *(int *)(param_1 + 0x24);
        }
        else {
          iVar5 = *(int *)(param_1 + 0x24);
          iVar6 = *(int *)(param_1 + 0x10) + 1;
          *(int *)(param_1 + 0x10) = iVar6;
          uVar11 = *(undefined4 *)(iVar5 + 4);
          puVar3[2] = iVar6;
          *puVar3 = 0x2cd00788;
          puVar3[1] = uVar11;
        }
        *(undefined4 **)(iVar5 + 4) = puVar3;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      }
      uVar11 = *(undefined4 *)(param_1 + 0x10);
      pcVar4 = param_2 + 2;
      do {
        pcVar2 = pcVar4;
        pcVar4 = (char *)FUN_0c31068c(param_1,pcVar2,param_3);
      } while (pcVar2 != pcVar4);
      if ((((param_3 != pcVar4) && (param_3 != pcVar4 + 1)) && (*pcVar4 == '\\')) &&
         (pcVar4[1] == ')')) {
        if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
          puVar3 = (undefined4 *)FUN_0c689664(0xc);
          iVar5 = *(int *)(param_1 + 0x24);
          if (puVar3 != (undefined4 *)0x0) {
            uVar7 = *(undefined4 *)(iVar5 + 4);
            *puVar3 = 0x2cd007a0;
            puVar3[1] = uVar7;
            puVar3[2] = uVar11;
          }
          *(undefined4 **)(iVar5 + 4) = puVar3;
          *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        }
LAB_0c310e40:
        pcVar2 = pcVar2 + 2;
        if (param_2 != pcVar2) goto LAB_0c310d18;
        goto LAB_0c310d72;
      }
LAB_0c310d78:
      heapcheck();
LAB_0c310d7c:
      puVar3 = (undefined4 *)FUN_0c689664(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        iVar5 = *(int *)(param_1 + 0x24);
      }
      else {
        uVar10 = (uint)*(ushort *)(param_1 + 0xc);
        iVar5 = *(int *)(param_1 + 0x24);
        bVar13 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
        if (bVar13) {
          uVar10 = 0;
        }
        uVar9 = *(undefined4 *)(iVar5 + 4);
        if (!bVar13) {
          uVar10 = (uVar10 << 0x15) >> 0x1f;
        }
        *puVar3 = 0x2cd00758;
        puVar3[1] = uVar9;
        *(char *)(puVar3 + 2) = (char)uVar10;
      }
      *(undefined4 **)(iVar5 + 4) = puVar3;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      pcVar2 = param_2 + 1;
    }
    else {
      if (cVar1 == '\\') {
        bVar8 = param_2[1];
        if (bVar8 < 0x2f) {
          if ((0x23 < bVar8) && ((int)((0x441U >> (uint)(byte)(bVar8 - 0x24)) << 0x1f) < 0))
          goto LAB_0c310dd0;
        }
        else if (bVar8 < 0x5d) {
          if (0x5a < bVar8) {
LAB_0c310dd0:
            FUN_0c30dcd4(param_1);
            pcVar2 = param_2 + 2;
            goto LAB_0c310d18;
          }
        }
        else if (bVar8 == 0x5e) goto LAB_0c310dd0;
LAB_0c310d56:
        pcVar2 = (char *)FUN_0c3100e0(param_1,param_2,param_3);
        goto LAB_0c310d62;
      }
LAB_0c310d0e:
      if (cVar1 == '[') goto LAB_0c310d56;
      FUN_0c30dcd4(param_1);
LAB_0c310d18:
      pcVar2 = (char *)FUN_0c30d69c(param_1,pcVar2,param_3,uVar9);
      if (param_2 == pcVar2) {
LAB_0c310d72:
        if (param_3 == pcVar12) {
LAB_0c310e8e:
          if (*param_2 == '$') {
            puVar3 = (undefined4 *)FUN_0c689664(0xc);
            if (puVar3 == (undefined4 *)0x0) {
              iVar5 = *(int *)(param_1 + 0x24);
            }
            else {
              iVar5 = *(int *)(param_1 + 0x24);
              if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
                bVar8 = (byte)(((uint)*(ushort *)(param_1 + 0xc) << 0x15) >> 0x1f);
              }
              else {
                bVar8 = 0;
              }
              uVar9 = *(undefined4 *)(iVar5 + 4);
              *(byte *)(puVar3 + 2) = bVar8;
              puVar3[1] = uVar9;
              *puVar3 = 0x2cd00770;
            }
            *(undefined4 **)(iVar5 + 4) = puVar3;
            *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
            return param_3;
          }
        }
        goto LAB_0c310d78;
      }
    }
    param_2 = pcVar2;
    if (param_3 == param_2) {
      return param_3;
    }
  } while( true );
}



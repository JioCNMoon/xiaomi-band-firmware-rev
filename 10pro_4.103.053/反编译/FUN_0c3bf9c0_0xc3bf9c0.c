// FUN_0c3bf9c0 @ 0xc3bf9c0  (thumb)

char * FUN_0c3bf9c0(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  bool bVar14;
  
  if (param_2 == param_3) {
    return param_3;
  }
  if (*param_2 == '^') goto LAB_0c3bfa68;
  if (param_3 == param_2) {
    return param_3;
  }
  do {
    pcVar12 = param_2 + 1;
    uVar8 = *(undefined4 *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x10);
    cVar1 = *param_2;
    pcVar2 = pcVar12;
    if (param_3 == pcVar12) {
      if (cVar1 != '$') {
        if (cVar1 == '.') goto LAB_0c3bfbc8;
        if (cVar1 != '\\') goto LAB_0c3bf9fa;
      }
      goto LAB_0c3bfa42;
    }
    if (cVar1 == '.') {
LAB_0c3bfbc8:
      puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar11 = *(int *)(param_1 + 0x24);
      if (puVar3 != (undefined4 *)0x0) {
        uVar10 = *(undefined4 *)(iVar11 + 4);
        *puVar3 = 0x2cda4be8;
        puVar3[1] = uVar10;
      }
      *(undefined4 **)(iVar11 + 4) = puVar3;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
LAB_0c3bfa4e:
      if (param_2 != pcVar2) goto LAB_0c3bfa04;
      if (param_3 == pcVar12) goto LAB_0c3bfb7a;
      if (*param_2 != '\\') goto LAB_0c3bfa5e;
      uVar9 = (uint)(byte)param_2[1];
      if (uVar9 != 0x28) {
        if ((uVar9 & 0xf8) == 0x30) {
          if (uVar9 - 0x31 < 9) goto LAB_0c3bfadc;
        }
        else if ((uVar9 & 0xfe) == 0x38) {
LAB_0c3bfadc:
          if (uVar9 - 0x30 <= *(uint *)(param_1 + 0x10)) {
            FUN_0c3bcd2c(param_1);
            goto LAB_0c3bfb2c;
          }
          goto LAB_0c3bfa64;
        }
        goto LAB_0c3bfa5e;
      }
      if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
        puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc);
        if (puVar3 == (undefined4 *)0x0) {
          iVar11 = *(int *)(param_1 + 0x24);
        }
        else {
          iVar11 = *(int *)(param_1 + 0x24);
          iVar5 = *(int *)(param_1 + 0x10) + 1;
          *(int *)(param_1 + 0x10) = iVar5;
          uVar10 = *(undefined4 *)(iVar11 + 4);
          puVar3[2] = iVar5;
          *puVar3 = 0x2cda4b40;
          puVar3[1] = uVar10;
        }
        *(undefined4 **)(iVar11 + 4) = puVar3;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      }
      uVar10 = *(undefined4 *)(param_1 + 0x10);
      pcVar4 = param_2 + 2;
      do {
        pcVar2 = pcVar4;
        pcVar4 = (char *)FUN_0c3bf378(param_1,pcVar2,param_3);
      } while (pcVar2 != pcVar4);
      if ((((param_3 != pcVar4) && (param_3 != pcVar4 + 1)) && (*pcVar4 == '\\')) &&
         (pcVar4[1] == ')')) {
        if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
          puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc);
          iVar11 = *(int *)(param_1 + 0x24);
          if (puVar3 != (undefined4 *)0x0) {
            uVar6 = *(undefined4 *)(iVar11 + 4);
            *puVar3 = 0x2cda4b58;
            puVar3[1] = uVar6;
            puVar3[2] = uVar10;
          }
          *(undefined4 **)(iVar11 + 4) = puVar3;
          *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        }
LAB_0c3bfb2c:
        pcVar2 = pcVar2 + 2;
        if (param_2 != pcVar2) goto LAB_0c3bfa04;
        goto LAB_0c3bfa5e;
      }
LAB_0c3bfa64:
      FUN_0ca47fd4();
LAB_0c3bfa68:
      puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        iVar13 = *(int *)(param_1 + 0x24);
      }
      else {
        uVar9 = (uint)*(ushort *)(param_1 + 0xc);
        iVar13 = *(int *)(param_1 + 0x24);
        bVar14 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
        if (bVar14) {
          uVar9 = 0;
        }
        uVar8 = *(undefined4 *)(iVar13 + 4);
        if (!bVar14) {
          uVar9 = (uVar9 << 0x15) >> 0x1f;
        }
        *puVar3 = 0x2cda4b10;
        puVar3[1] = uVar8;
        *(char *)(puVar3 + 2) = (char)uVar9;
      }
      *(undefined4 **)(iVar13 + 4) = puVar3;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      pcVar2 = param_2 + 1;
    }
    else {
      if (cVar1 == '\\') {
        bVar7 = param_2[1];
        if (bVar7 < 0x2f) {
          if ((0x23 < bVar7) && ((int)((0x441U >> (uint)(byte)(bVar7 - 0x24)) << 0x1f) < 0))
          goto LAB_0c3bfabc;
        }
        else if (bVar7 < 0x5d) {
          if (0x5a < bVar7) {
LAB_0c3bfabc:
            FUN_0c3bc9c0(param_1);
            pcVar2 = param_2 + 2;
            goto LAB_0c3bfa04;
          }
        }
        else if (bVar7 == 0x5e) goto LAB_0c3bfabc;
LAB_0c3bfa42:
        pcVar2 = (char *)FUN_0c3bedcc(param_1,param_2,param_3);
        goto LAB_0c3bfa4e;
      }
LAB_0c3bf9fa:
      if (cVar1 == '[') goto LAB_0c3bfa42;
      FUN_0c3bc9c0(param_1);
LAB_0c3bfa04:
      pcVar2 = (char *)FUN_0c3bc388(param_1,pcVar2,param_3,uVar8,iVar13 + 1,
                                    *(int *)(param_1 + 0x10) + 1);
      if (param_2 == pcVar2) {
LAB_0c3bfa5e:
        if (param_3 == pcVar12) {
LAB_0c3bfb7a:
          if (*param_2 == '$') {
            puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc);
            if (puVar3 == (undefined4 *)0x0) {
              iVar13 = *(int *)(param_1 + 0x24);
            }
            else {
              iVar13 = *(int *)(param_1 + 0x24);
              if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
                bVar7 = (byte)(((uint)*(ushort *)(param_1 + 0xc) << 0x15) >> 0x1f);
              }
              else {
                bVar7 = 0;
              }
              uVar8 = *(undefined4 *)(iVar13 + 4);
              *(byte *)(puVar3 + 2) = bVar7;
              puVar3[1] = uVar8;
              *puVar3 = 0x2cda4b28;
            }
            *(undefined4 **)(iVar13 + 4) = puVar3;
            *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
            return param_3;
          }
        }
        goto LAB_0c3bfa64;
      }
    }
    param_2 = pcVar2;
    if (param_3 == param_2) {
      return param_3;
    }
  } while( true );
}



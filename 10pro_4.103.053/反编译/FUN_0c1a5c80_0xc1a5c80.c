// FUN_0c1a5c80 @ 0xc1a5c80  (thumb)

undefined4 FUN_0c1a5c80(int param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined1 auStack_38 [8];
  undefined1 uStack_30;
  
  cVar3 = *param_2;
  if (cVar3 == '>') {
    puVar12 = (undefined4 *)0x0;
    piVar7 = (int *)(*(int *)(param_1 + 0xc) + -0x10);
    *(int **)(param_1 + 0xc) = piVar7;
    cVar3 = param_2[1];
    param_2 = param_2 + 1;
  }
  else {
    puVar12 = *(undefined4 **)(param_3 + 0x68);
    piVar7 = (int *)*puVar12;
  }
  if ((*(byte *)(piVar7 + 2) & 0x1f) == 6) {
    iVar13 = *piVar7;
  }
  else {
    iVar13 = 0;
  }
  if (cVar3 == '\0') {
    uVar14 = 1;
  }
  else {
    uVar14 = 1;
    pcVar10 = param_2;
    do {
      switch(cVar3) {
      case 'L':
      case 'f':
        break;
      default:
        uVar14 = 0;
        break;
      case 'S':
        if ((iVar13 == 0) || (*(char *)(iVar13 + 4) == '&')) {
          uVar8 = 0xffffffff;
          uVar2 = 0x2cd296dc;
          *(undefined4 *)(param_3 + 0x10) = 0x2cbbd044;
          *(undefined4 *)(param_3 + 0x14) = 4;
          *(undefined4 *)(param_3 + 0x1c) = 0xffffffff;
        }
        else {
          iVar1 = *(int *)(iVar13 + 0xc);
          if (*(int *)(iVar1 + 0x4c) == 0) {
            uVar15 = 2;
            *(undefined4 *)(param_3 + 0x10) = 0x2cbbd03c;
          }
          else {
            *(int *)(param_3 + 0x10) = *(int *)(iVar1 + 0x4c) + 0x10;
            iVar11 = *(int *)(iVar1 + 0x4c);
            if (*(char *)(iVar11 + 4) == '\x04') {
              uVar15 = (uint)*(byte *)(iVar11 + 7);
            }
            else {
              uVar15 = *(uint *)(iVar11 + 0xc);
            }
          }
          *(uint *)(param_3 + 0x14) = uVar15;
          iVar11 = *(int *)(iVar1 + 0x28);
          uVar2 = 0x2cc790a0;
          *(int *)(param_3 + 0x1c) = iVar11;
          if (iVar11 != 0) {
            uVar2 = 0x2cbbd040;
          }
          uVar8 = *(undefined4 *)(iVar1 + 0x2c);
        }
        *(undefined4 *)(param_3 + 0xc) = uVar2;
        *(undefined4 *)(param_3 + 0x20) = uVar8;
        FUN_0c1adc44(param_3 + 0x2c);
        break;
      case 'l':
        if ((puVar12 == (undefined4 *)0x0) ||
           ((int)((uint)*(ushort *)((int)puVar12 + 0x22) << 0x1e) < 0)) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = FUN_0c1a58f4(*(int *)(*(int *)*puVar12 + 0xc),
                               (puVar12[4] - *(int *)(*(int *)(*(int *)*puVar12 + 0xc) + 0x34) >> 2)
                               + -1);
        }
        *(undefined4 *)(param_3 + 0x18) = uVar2;
        break;
      case 'n':
        if (puVar12 == (undefined4 *)0x0) goto code_r0x0c1a5f5c;
        if ((int)((uint)*(ushort *)((int)puVar12 + 0x22) << 0x19) < 0) {
          *(undefined4 *)(param_3 + 4) = 0x2cbbcf68;
          *(undefined4 *)(param_3 + 8) = 0x2cbbd298;
          break;
        }
        if ((int)((uint)*(ushort *)((int)puVar12 + 0x22) << 0x1b) < 0) {
code_r0x0c1a5f5c:
          *(undefined4 *)(param_3 + 4) = 0;
          *(undefined4 *)(param_3 + 8) = 0x2ccef414;
          break;
        }
        puVar9 = (undefined4 *)puVar12[2];
        if ((int)((uint)*(ushort *)((int)puVar9 + 0x22) << 0x1e) < 0) goto code_r0x0c1a5f5c;
        uVar15 = *(uint *)(puVar9[4] + -4);
        if ((int)((uint)*(ushort *)((int)puVar9 + 0x22) << 0x1d) < 0) {
          *(undefined4 *)(param_3 + 4) = 0x2cd72bec;
          *(undefined4 *)(param_3 + 8) = 0x2cbbd04c;
          break;
        }
        switch(uVar15 & 0x7f) {
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0x14:
          uVar15 = 0;
          break;
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
          uVar15 = 1;
          break;
        default:
          goto code_r0x0c1a5f5c;
        case 0x2e:
        case 0x2f:
        case 0x30:
          uVar15 = uVar15 >> 0x18;
          break;
        case 0x31:
          uVar15 = 0x12;
          break;
        case 0x32:
          uVar15 = 0x13;
          break;
        case 0x34:
          uVar15 = 4;
          break;
        case 0x35:
          uVar15 = 0x16;
          break;
        case 0x36:
        case 0x46:
          *(undefined4 *)(param_3 + 4) = 0x2cc76404;
          *(undefined4 *)(param_3 + 8) = 0x2cbbd298;
          goto code_r0x0c1a5d22;
        case 0x39:
          uVar15 = 5;
          break;
        case 0x3a:
        case 0x3b:
        case 0x3e:
        case 0x3f:
          *(undefined4 *)(param_3 + 4) = 0x2cc93510;
          *(undefined4 *)(param_3 + 8) = 0x2cbbd298;
          goto code_r0x0c1a5d22;
        case 0x44:
        case 0x45:
          iVar1 = FUN_0c1a55cc(*(int *)(*(int *)*puVar9 + 0xc),
                               (puVar9[4] - *(int *)(*(int *)(*(int *)*puVar9 + 0xc) + 0x34) >> 2) +
                               -1,(uVar15 << 0x11) >> 0x18,param_3 + 4);
          *(int *)(param_3 + 8) = iVar1;
          if (iVar1 == 0) goto code_r0x0c1a5f5c;
          goto code_r0x0c1a5d22;
        case 0x4c:
          *(undefined4 *)(param_3 + 4) = 0x2cbbd054;
          *(undefined4 *)(param_3 + 8) = 0x2cbbd054;
          goto code_r0x0c1a5d22;
        }
        *(int *)(param_3 + 4) = *(int *)(*(int *)(param_1 + 0x10) + (uVar15 + 0x2a) * 4) + 0x12;
        *(undefined4 *)(param_3 + 8) = 0x2cbbd298;
        break;
      case 'r':
        if ((puVar12 == (undefined4 *)0x0) ||
           (-1 < (int)((uint)*(ushort *)((int)puVar12 + 0x22) << 0x18))) {
          *(undefined4 *)(param_3 + 0x28) = 0;
        }
        else {
          *(undefined2 *)(param_3 + 0x28) = *(undefined2 *)(puVar12 + 7);
          *(undefined2 *)(param_3 + 0x2a) = *(undefined2 *)((int)puVar12 + 0x1e);
        }
        break;
      case 't':
        if (puVar12 == (undefined4 *)0x0) {
          bVar6 = 0;
        }
        else {
          bVar6 = (byte)*(undefined2 *)((int)puVar12 + 0x22) & 0x10;
        }
        *(byte *)(param_3 + 0x27) = bVar6;
        break;
      case 'u':
        if (iVar13 == 0) {
          *(undefined1 *)(param_3 + 0x24) = 0;
        }
        else {
          *(undefined1 *)(param_3 + 0x24) = *(undefined1 *)(iVar13 + 6);
          if (*(char *)(iVar13 + 4) != '&') {
            *(undefined1 *)(param_3 + 0x26) = *(undefined1 *)(*(int *)(iVar13 + 0xc) + 7);
            *(undefined1 *)(param_3 + 0x25) = *(undefined1 *)(*(int *)(iVar13 + 0xc) + 6);
            break;
          }
        }
        *(undefined2 *)(param_3 + 0x25) = 0x100;
      }
code_r0x0c1a5d22:
      pcVar10 = pcVar10 + 1;
      cVar3 = *pcVar10;
    } while (cVar3 != '\0');
  }
  iVar1 = FUN_0ca4edf8(param_2,0x66);
  if (iVar1 != 0) {
    piVar4 = *(int **)(param_1 + 0xc);
    iVar1 = piVar7[1];
    *piVar4 = *piVar7;
    piVar4[1] = iVar1;
    *(char *)(piVar4 + 2) = (char)piVar7[2];
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  }
  iVar1 = FUN_0ca4edf8(param_2,0x4c);
  if (iVar1 != 0) {
    if ((iVar13 == 0) || (*(char *)(iVar13 + 4) == '&')) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 8) = 0;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
    }
    else {
      iVar1 = *(int *)(iVar13 + 0xc);
      iVar13 = *(int *)(iVar1 + 0x28);
      uVar2 = FUN_0c1b1dc0(param_1);
      puVar12 = *(undefined4 **)(param_1 + 0xc);
      *(undefined1 *)(puVar12 + 2) = 0x45;
      *puVar12 = uVar2;
      uStack_30 = 0x11;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
      if (0 < *(int *)(iVar1 + 0x18)) {
        iVar11 = 0;
        do {
          while( true ) {
            iVar5 = (int)*(char *)(*(int *)(iVar1 + 0x40) + iVar11);
            iVar13 = iVar13 + iVar5;
            if (iVar5 == -0x80) break;
            FUN_0c1b2744(param_1,uVar2,iVar13,iVar13 >> 0x1f,auStack_38);
            iVar11 = iVar11 + 1;
            if (*(int *)(iVar1 + 0x18) <= iVar11) {
              return uVar14;
            }
          }
          iVar13 = FUN_0c1a58f4(iVar1,iVar11,0,iVar13 >> 0x1f);
          FUN_0c1b2744(param_1,uVar2,iVar13,iVar13 >> 0x1f,auStack_38);
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)(iVar1 + 0x18));
      }
    }
  }
  return uVar14;
}



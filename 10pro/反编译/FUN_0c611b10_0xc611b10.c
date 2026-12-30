// FUN_0c611b10 @ 0xc611b10  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c611b10(int param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  byte bVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  char *pcVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined1 auStack_38 [8];
  undefined1 uStack_30;
  
  cVar4 = *param_2;
  if (cVar4 == '>') {
    puVar13 = (undefined4 *)0x0;
    piVar8 = (int *)(*(int *)(param_1 + 0xc) + -0x10);
    *(int **)(param_1 + 0xc) = piVar8;
    cVar4 = param_2[1];
    param_2 = param_2 + 1;
  }
  else {
    puVar13 = *(undefined4 **)(param_3 + 0x68);
    piVar8 = (int *)*puVar13;
  }
  if ((*(byte *)(piVar8 + 2) & 0x1f) == 6) {
    iVar14 = *piVar8;
  }
  else {
    iVar14 = 0;
  }
  if (cVar4 == '\0') {
    uVar15 = 1;
  }
  else {
    uVar15 = 1;
    pcVar11 = param_2;
    do {
      switch(cVar4) {
      case 'L':
      case 'f':
        break;
      default:
        uVar15 = 0;
        break;
      case 'S':
        if ((iVar14 == 0) || (*(char *)(iVar14 + 4) == '&')) {
          uVar9 = 0xffffffff;
          uVar2 = 0x2cc379f8;
          *(undefined4 *)(param_3 + 0x10) = 0x2cc04ce8;
          *(undefined4 *)(param_3 + 0x14) = 4;
          *(undefined4 *)(param_3 + 0x1c) = 0xffffffff;
        }
        else {
          iVar1 = *(int *)(iVar14 + 0xc);
          if (*(int *)(iVar1 + 0x4c) == 0) {
            uVar16 = 2;
            *(undefined4 *)(param_3 + 0x10) = 0x2cc04ce0;
          }
          else {
            *(int *)(param_3 + 0x10) = *(int *)(iVar1 + 0x4c) + 0x10;
            iVar12 = *(int *)(iVar1 + 0x4c);
            if (*(char *)(iVar12 + 4) == '\x04') {
              uVar16 = (uint)*(byte *)(iVar12 + 7);
            }
            else {
              uVar16 = *(uint *)(iVar12 + 0xc);
            }
          }
          *(uint *)(param_3 + 0x14) = uVar16;
          iVar12 = *(int *)(iVar1 + 0x28);
          uVar2 = 0x2cb681bc;
          *(int *)(param_3 + 0x1c) = iVar12;
          if (iVar12 != 0) {
            uVar2 = 0x2cc04ce4;
          }
          uVar9 = *(undefined4 *)(iVar1 + 0x2c);
        }
        *(undefined4 *)(param_3 + 0xc) = uVar2;
        *(undefined4 *)(param_3 + 0x20) = uVar9;
        FUN_0c619a68(param_3 + 0x2c);
        break;
      case 'l':
        if ((puVar13 == (undefined4 *)0x0) ||
           ((int)((uint)*(ushort *)((int)puVar13 + 0x22) << 0x1e) < 0)) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = FUN_0c611788(*(int *)(*(int *)*puVar13 + 0xc),
                               (puVar13[4] - *(int *)(*(int *)(*(int *)*puVar13 + 0xc) + 0x34) >> 2)
                               + -1);
        }
        *(undefined4 *)(param_3 + 0x18) = uVar2;
        break;
      case 'n':
        if (puVar13 == (undefined4 *)0x0) goto code_r0x0c611dec;
        if ((int)((uint)*(ushort *)((int)puVar13 + 0x22) << 0x19) < 0) {
          *(undefined4 *)(param_3 + 4) = _FUN_0c611f28;
          *(undefined4 *)(param_3 + 8) = 0x2cc04f34;
          break;
        }
        if ((int)((uint)*(ushort *)((int)puVar13 + 0x22) << 0x1b) < 0) {
code_r0x0c611dec:
          *(undefined4 *)(param_3 + 4) = 0;
          *(undefined4 *)(param_3 + 8) = 0x2cb31d9c;
          break;
        }
        puVar10 = (undefined4 *)puVar13[2];
        if ((int)((uint)*(ushort *)((int)puVar10 + 0x22) << 0x1e) < 0) goto code_r0x0c611dec;
        iVar12 = puVar10[4];
        iVar6 = *(int *)(*(int *)*puVar10 + 0xc);
        uVar16 = *(uint *)(iVar12 + -4);
        iVar1 = *(int *)(iVar6 + 0x34);
        if ((int)((uint)*(ushort *)((int)puVar10 + 0x22) << 0x1d) < 0) {
          *(undefined4 *)(param_3 + 4) = 0x2cc80cbc;
          *(undefined4 *)(param_3 + 8) = 0x2cc04cf0;
          break;
        }
        switch(uVar16 & 0x7f) {
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0x14:
          uVar16 = 0;
          break;
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
          uVar16 = 1;
          break;
        default:
          goto code_r0x0c611dec;
        case 0x2e:
        case 0x2f:
        case 0x30:
          uVar16 = uVar16 >> 0x18;
          break;
        case 0x31:
          uVar16 = 0x12;
          break;
        case 0x32:
          uVar16 = 0x13;
          break;
        case 0x34:
          uVar16 = 4;
          break;
        case 0x35:
          uVar16 = 0x16;
          break;
        case 0x36:
        case 0x46:
          *(undefined4 *)(param_3 + 4) = 0x2cc08884;
          *(undefined4 *)(param_3 + 8) = 0x2cc04f34;
          goto code_r0x0c611bb2;
        case 0x39:
          uVar16 = 5;
          break;
        case 0x3a:
        case 0x3b:
        case 0x3e:
        case 0x3f:
          *(undefined4 *)(param_3 + 4) = 0x2cbd5ecc;
          *(undefined4 *)(param_3 + 8) = 0x2cc04f34;
          goto code_r0x0c611bb2;
        case 0x44:
        case 0x45:
          uVar16 = (uVar16 << 0x11) >> 0x18;
          iVar3 = FUN_0c614894(iVar6,uVar16 + 1);
          *(int *)(param_3 + 4) = iVar3;
          if (iVar3 == 0) {
            iVar1 = FUN_0c6113e0(iVar6,(iVar12 - iVar1 >> 2) + -1,uVar16,param_3 + 4);
            *(int *)(param_3 + 8) = iVar1;
            if (iVar1 == 0) goto code_r0x0c611dec;
          }
          else {
            *(undefined4 *)(param_3 + 8) = 0x2cb532a0;
          }
          goto code_r0x0c611bb2;
        case 0x4c:
          *(undefined4 *)(param_3 + 4) = 0x2cc04cf8;
          *(undefined4 *)(param_3 + 8) = 0x2cc04cf8;
          goto code_r0x0c611bb2;
        }
        *(int *)(param_3 + 4) = *(int *)(*(int *)(param_1 + 0x10) + (uVar16 + 0x2a) * 4) + 0x12;
        *(undefined4 *)(param_3 + 8) = 0x2cc04f34;
        break;
      case 'r':
        if ((puVar13 == (undefined4 *)0x0) ||
           (-1 < (int)((uint)*(ushort *)((int)puVar13 + 0x22) << 0x18))) {
          *(undefined4 *)(param_3 + 0x28) = 0;
        }
        else {
          *(undefined2 *)(param_3 + 0x28) = *(undefined2 *)(puVar13 + 7);
          *(undefined2 *)(param_3 + 0x2a) = *(undefined2 *)((int)puVar13 + 0x1e);
        }
        break;
      case 't':
        if (puVar13 == (undefined4 *)0x0) {
          bVar7 = 0;
        }
        else {
          bVar7 = (byte)*(undefined2 *)((int)puVar13 + 0x22) & 0x10;
        }
        *(byte *)(param_3 + 0x27) = bVar7;
        break;
      case 'u':
        if (iVar14 == 0) {
          *(undefined1 *)(param_3 + 0x24) = 0;
        }
        else {
          *(undefined1 *)(param_3 + 0x24) = *(undefined1 *)(iVar14 + 6);
          if (*(char *)(iVar14 + 4) != '&') {
            *(undefined1 *)(param_3 + 0x26) = *(undefined1 *)(*(int *)(iVar14 + 0xc) + 7);
            *(undefined1 *)(param_3 + 0x25) = *(undefined1 *)(*(int *)(iVar14 + 0xc) + 6);
            break;
          }
        }
        *(undefined2 *)(param_3 + 0x25) = 0x100;
      }
code_r0x0c611bb2:
      pcVar11 = pcVar11 + 1;
      cVar4 = *pcVar11;
    } while (cVar4 != '\0');
  }
  iVar1 = FUN_0c130bb0(param_2,0x66);
  if (iVar1 != 0) {
    piVar5 = *(int **)(param_1 + 0xc);
    iVar1 = piVar8[1];
    *piVar5 = *piVar8;
    piVar5[1] = iVar1;
    *(char *)(piVar5 + 2) = (char)piVar8[2];
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  }
  iVar1 = FUN_0c130bb0(param_2,0x4c);
  if (iVar1 != 0) {
    if ((iVar14 == 0) || (*(char *)(iVar14 + 4) == '&')) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 8) = 0;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
    }
    else {
      iVar1 = *(int *)(iVar14 + 0xc);
      iVar14 = *(int *)(iVar1 + 0x28);
      uVar2 = FUN_0c61dbe0(param_1);
      puVar13 = *(undefined4 **)(param_1 + 0xc);
      *(undefined1 *)(puVar13 + 2) = 0x45;
      *puVar13 = uVar2;
      uStack_30 = 0x11;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
      if (0 < *(int *)(iVar1 + 0x18)) {
        iVar12 = 0;
        do {
          while( true ) {
            iVar6 = (int)*(char *)(*(int *)(iVar1 + 0x40) + iVar12);
            iVar14 = iVar14 + iVar6;
            if (iVar6 == -0x80) break;
            FUN_0c61e548(param_1,uVar2,iVar14,iVar14 >> 0x1f,auStack_38);
            iVar12 = iVar12 + 1;
            if (*(int *)(iVar1 + 0x18) <= iVar12) {
              return uVar15;
            }
          }
          iVar14 = FUN_0c611788(iVar1,iVar12,0,iVar14 >> 0x1f);
          FUN_0c61e548(param_1,uVar2,iVar14,iVar14 >> 0x1f,auStack_38);
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(iVar1 + 0x18));
      }
    }
  }
  return uVar15;
}



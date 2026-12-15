// FUN_0c1b4e24 @ 0xc1b4e24  (thumb)

void FUN_0c1b4e24(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iStack_5c;
  int iStack_54;
  undefined1 auStack_50 [52];
  
  piVar6 = *(int **)(param_1 + 0x14);
  iVar3 = *piVar6;
  uVar10 = *(uint *)(piVar6[4] + -4);
  switch(uVar10 & 0x7f) {
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x14:
  case 0x31:
  case 0x32:
  case 0x34:
    iVar7 = *(int *)(param_1 + 0xc);
    goto code_r0x0c1b4e84;
  case 0x2e:
  case 0x2f:
  case 0x30:
    uVar10 = *(uint *)(piVar6[4] + -8);
    iVar7 = *(int *)(param_1 + 0xc);
code_r0x0c1b4e84:
    *(int *)(param_1 + 0xc) = iVar7 + -0x10;
    puVar9 = (undefined4 *)(iVar3 + 0x10 + ((uVar10 << 0x11) >> 0x18) * 0x10);
    uVar4 = *(undefined4 *)(iVar7 + -0xc);
    *puVar9 = *(undefined4 *)(iVar7 + -0x10);
    puVar9[1] = uVar4;
    *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(iVar7 + -8);
    break;
  case 0x35:
    iVar7 = *(int *)(param_1 + 0xc);
    iVar3 = (iVar7 + -0x20) - (iVar3 + 0x10 + ((uVar10 << 0x11) >> 0x18) * 0x10);
    *(undefined8 *)(iVar7 + -0x30) = *(undefined8 *)(iVar7 + -0x10);
    *(undefined1 *)(iVar7 + -0x28) = *(undefined1 *)(iVar7 + -8);
    if (0x10 < iVar3) {
      iVar3 = iVar3 >> 4;
      *(int *)(param_1 + 0xc) = iVar7 + -0x20;
      iVar7 = *(int *)(param_1 + 0xc);
LAB_0c1b49ea:
      uVar10 = (uint)*(byte *)(iVar7 + -0x18);
      if ((uVar10 & 0xf) - 3 < 2) {
        uVar5 = (uint)*(byte *)(iVar7 + -8);
        if ((uVar5 & 0xf) == 4) {
LAB_0c1b4a04:
          if (uVar5 == 0x44) goto LAB_0c1b4a9e;
LAB_0c1b4a08:
          if ((uVar10 != 0x44) || (*(char *)(*(int *)(iVar7 + -0x20) + 7) != '\0')) {
            iVar8 = *(int *)(iVar7 + -0x10);
            if (*(char *)(iVar8 + 4) == '\x04') {
              uVar14 = (uint)*(byte *)(iVar8 + 7);
            }
            else {
              uVar14 = *(uint *)(iVar8 + 0xc);
            }
            if (1 < iVar3) goto code_r0x0c1b4a4c;
            iVar13 = 0;
            iVar12 = 1;
            iStack_5c = -0x10;
LAB_0c1b4ae8:
            if (uVar14 < 0x29) {
              iVar8 = 0;
              iVar11 = 0;
              do {
                iVar2 = *(int *)(iVar7 + iVar12 * -0x10 + iVar8 * 4);
                if (*(char *)(iVar2 + 4) == '\x04') {
                  uVar10 = (uint)*(byte *)(iVar2 + 7);
                  func_0x0c595e30(auStack_50 + iVar11,iVar2 + 0x10,uVar10);
                }
                else {
                  uVar10 = *(uint *)(iVar2 + 0xc);
                  func_0x0c595e30(auStack_50 + iVar11,iVar2 + 0x10,uVar10);
                }
                iVar11 = iVar11 + uVar10;
                iVar8 = iVar8 + 4;
              } while (iVar8 != iVar12 << 2);
              iStack_54 = FUN_0c1b1860(param_1,auStack_50,uVar14);
            }
            else {
              iStack_54 = FUN_0c1b1804(param_1,uVar14);
              iVar8 = 0;
              do {
                iVar11 = *(int *)(iVar7 + iVar12 * -0x10);
                if (*(char *)(iVar11 + 4) == '\x04') {
                  uVar10 = (uint)*(byte *)(iVar11 + 7);
                }
                else {
                  uVar10 = *(uint *)(iVar11 + 0xc);
                }
                func_0x0c595e30(iStack_54 + 0x10 + iVar8,iVar11 + 0x10,uVar10);
                iVar12 = iVar12 + -1;
                iVar8 = iVar8 + uVar10;
              } while (iVar12 != 0);
            }
            *(int *)(iVar7 + iStack_5c) = iStack_54;
            *(byte *)(iVar7 + iStack_5c + 8) = *(byte *)(iStack_54 + 4) | 0x40;
            goto LAB_0c1b49e0;
          }
          *(undefined4 *)(iVar7 + -0x20) = *(undefined4 *)(iVar7 + -0x10);
          *(undefined4 *)(iVar7 + -0x1c) = *(undefined4 *)(iVar7 + -0xc);
          *(char *)(iVar7 + -0x18) = (char)uVar5;
          iVar3 = iVar3 + -1;
          iVar7 = *(int *)(param_1 + 0xc) + -0x10;
          *(int *)(param_1 + 0xc) = iVar7;
          if (iVar3 < 2) {
            return;
          }
          goto LAB_0c1b49ea;
        }
        if ((uVar5 & 0xf) == 3) {
          FUN_0c1ad308(param_1,iVar7 + -0x10);
          uVar5 = (uint)*(byte *)(iVar7 + -8);
          uVar10 = (uint)*(byte *)(iVar7 + -0x18);
          goto LAB_0c1b4a04;
        }
      }
      FUN_0c1b2cc0(param_1);
      iVar13 = -0x10;
      iVar3 = iVar3 + -1;
      goto LAB_0c1b49e0;
    }
    break;
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
    bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + -8);
    if (bVar1 == 1) {
      uVar5 = 0;
    }
    else {
      uVar5 = bVar1 & 0xf;
      if ((bVar1 & 0xf) != 0) {
        uVar5 = 1;
      }
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
    if ((uVar10 << 0x10) >> 0x1f != uVar5) {
      piVar6[4] = piVar6[4] + 4;
      return;
    }
  }
  return;
code_r0x0c1b4a4c:
  piVar6 = (int *)(iVar7 + -0x20);
  iVar8 = 1;
  while( true ) {
    iVar12 = iVar8;
    if ((*(byte *)(piVar6 + 2) & 0xf) != 4) {
      if ((*(byte *)(piVar6 + 2) & 0xf) != 3) {
        iStack_5c = iVar12 * -0x10;
        iVar3 = iVar3 - (iVar12 + -1);
        iVar13 = (1 - iVar12) * 0x10;
        goto LAB_0c1b4ae8;
      }
      FUN_0c1ad308(param_1,piVar6);
    }
    iVar8 = *piVar6;
    uVar10 = ~uVar14;
    if (*(char *)(iVar8 + 4) == '\x04') {
      uVar5 = (uint)*(byte *)(iVar8 + 7);
    }
    else {
      uVar5 = *(uint *)(iVar8 + 0xc);
    }
    if (uVar10 <= uVar5) break;
    iVar8 = iVar12 + 1;
    uVar14 = uVar14 + uVar5;
    piVar6 = piVar6 + -4;
    if (iVar3 == iVar8) {
      iStack_5c = iVar3 * -0x10;
      iVar3 = iVar3 - iVar12;
      iVar13 = iVar12 * -0x10;
      iVar12 = iVar8;
      goto LAB_0c1b4ae8;
    }
  }
  FUN_0c1a6134(param_1,0x2cbbda88);
LAB_0c1b4a9e:
  if (*(char *)(*(int *)(iVar7 + -0x10) + 7) == '\0') goto code_r0x0c1b4aa8;
  goto LAB_0c1b4a08;
code_r0x0c1b4aa8:
  iVar3 = iVar3 + -1;
  if ((uVar10 & 0xf) == 3) {
    FUN_0c1ad308(param_1,iVar7 + -0x20);
    iVar13 = -0x10;
  }
  else {
    iVar13 = -0x10;
  }
LAB_0c1b49e0:
  iVar7 = *(int *)(param_1 + 0xc) + iVar13;
  *(int *)(param_1 + 0xc) = iVar7;
  if (iVar3 < 2) {
    return;
  }
  goto LAB_0c1b49ea;
}



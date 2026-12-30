// FUN_0c3a9cc8 @ 0xc3a9cc8  (thumb)

void FUN_0c3a9cc8(int param_1,byte *param_2)

{
  ushort *puVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  
  uVar10 = (uint)param_2[1];
  FUN_0c130d20(6,0x2cb7925c,0x2cb78308,*param_2,uVar10);
  uVar11 = (uint)param_2[1];
  if ((uVar11 & 0xfffffffb) - 1 < 2) {
    *(short *)(*(int *)(param_1 + 0xc) + 0xfe) = *(short *)(*(int *)(param_1 + 0xc) + 0xfe) + 1;
    uVar11 = (uint)param_2[1];
    if (uVar11 == 2) {
      *(short *)(*(int *)(param_1 + 0xc) + 0xfc) = *(short *)(*(int *)(param_1 + 0xc) + 0xfc) + 1;
      uVar11 = (uint)param_2[1];
    }
  }
  if (uVar11 - 3 < 2) {
    *(short *)(*(int *)(param_1 + 0xc) + 0x100) = *(short *)(*(int *)(param_1 + 0xc) + 0x100) + 1;
  }
  bVar15 = *param_2;
  FUN_0c130d20(6,0x2cb79278,0x2cb78308,*(undefined4 *)(*(int *)(param_1 + 0x150) + 4),uVar10);
  iVar16 = *(int *)(param_1 + 0x150);
  if (*(int *)(iVar16 + 4) != 0) {
    iVar12 = 0;
    iVar9 = iVar16;
    do {
      puVar1 = (ushort *)(iVar9 + 8);
      iVar9 = iVar9 + 0xc;
      if (*puVar1 == (ushort)bVar15) {
        uVar4 = *(ushort *)(iVar16 + iVar12 * 0xc + 10);
        uVar11 = (uint)(short)uVar4;
        FUN_0c130d20(6,0x2cb79298,0x2cb78308,uVar11,uVar10);
        if (9 < uVar4) {
          return;
        }
        uVar10 = (uint)*(byte *)(param_1 + 0x20);
        iVar9 = *(int *)(param_1 + 0x10);
        iVar16 = (int)*(char *)(param_1 + 0x154);
        uVar5 = (undefined1)uVar4;
        if (uVar10 == 0) {
          iVar12 = (int)*(char *)(param_1 + 0x155);
          uVar17 = (uint)*(byte *)(iVar9 + 0xe);
          FUN_0c130d20(6,0x2cb79300,0x2cb78308,0,0,uVar11,uVar17,iVar16,iVar12);
          goto LAB_0c3aa0a6;
        }
        uVar8 = 0;
        bVar15 = 0xff;
        iVar14 = -1;
        iVar12 = param_1;
        goto LAB_0c3a9d7c;
      }
      iVar12 = iVar12 + 1;
    } while (*(int *)(iVar16 + 4) != iVar12);
  }
  FUN_0c130d20(6,0x2cb79298,0x2cb78308,0xffffffff,uVar10);
  return;
LAB_0c3a9d7c:
  uVar7 = (uint)*(byte *)(iVar12 + 0x26);
  if (uVar7 != 0) {
    bVar2 = *(byte *)(iVar12 + 0x24);
    uVar17 = (uint)bVar2;
    uVar6 = (undefined1)uVar8;
    if (uVar7 < 5) {
      if (iVar16 < (int)uVar17) {
        iVar16 = (int)(char)bVar2;
        *(undefined1 *)(param_1 + 0x155) = uVar6;
        *(byte *)(param_1 + 0x154) = bVar2;
      }
      if (uVar11 == uVar17) {
LAB_0c3aa040:
        bVar15 = *param_2;
        iVar16 = uVar8 * 0x3c + uVar7 * 0xc + param_1;
        *(undefined1 *)(iVar16 + 0x24) = uVar5;
        *(ushort *)(iVar16 + 0x28) = (ushort)bVar15;
        *(undefined1 *)(iVar16 + 0x25) = *(undefined1 *)(iVar9 + 0xe);
        *(undefined4 *)(iVar16 + 0x2c) = *(undefined4 *)(iVar9 + 0x1c);
        *(char *)(uVar8 * 0x3c + param_1 + 0x26) = (char)uVar7 + '\x01';
        FUN_0c130d20(6,0x2cb792b0,0x2cb78308,uVar10,uVar7,uVar11,*(undefined1 *)(iVar9 + 0xe));
LAB_0c3a9f70:
        FUN_0c130d20(6,0x2cb79300,0x2cb78308,1,uVar10,uVar11,
                     *(undefined1 *)(*(int *)(param_1 + 0x10) + 0xe),(int)*(char *)(param_1 + 0x154)
                     ,(int)*(char *)(param_1 + 0x155));
        return;
      }
      if (uVar7 != 1) {
        bVar2 = *(byte *)(iVar12 + 0x30);
        if (iVar16 < (int)(uint)bVar2) {
          iVar16 = (int)(char)bVar2;
          *(undefined1 *)(param_1 + 0x155) = uVar6;
          *(byte *)(param_1 + 0x154) = bVar2;
        }
        if (uVar11 == bVar2) goto LAB_0c3aa040;
        if (uVar7 != 2) {
          bVar2 = *(byte *)(iVar12 + 0x3c);
          if (iVar16 < (int)(uint)bVar2) {
            iVar16 = (int)(char)bVar2;
            *(undefined1 *)(param_1 + 0x155) = uVar6;
            *(byte *)(param_1 + 0x154) = bVar2;
          }
          if (uVar11 == bVar2) goto LAB_0c3aa040;
          if (uVar7 == 4) {
            bVar2 = *(byte *)(iVar12 + 0x48);
            if (iVar16 < (int)(uint)bVar2) {
              iVar16 = (int)(char)bVar2;
              *(undefined1 *)(param_1 + 0x155) = uVar6;
              *(byte *)(param_1 + 0x154) = bVar2;
            }
            if (uVar11 == bVar2) {
              uVar7 = 4;
              goto LAB_0c3aa040;
            }
          }
        }
      }
    }
    else {
      if (iVar16 < (int)uVar17) {
        iVar16 = (int)(char)bVar2;
        *(undefined1 *)(param_1 + 0x155) = uVar6;
        *(byte *)(param_1 + 0x154) = bVar2;
      }
      if ((uVar17 == uVar11) && (*(byte *)(iVar12 + 0x25) < bVar15)) {
        iVar14 = 0;
        bVar15 = *(byte *)(iVar12 + 0x25);
      }
      bVar2 = *(byte *)(iVar12 + 0x30);
      if (iVar16 < (int)(uint)bVar2) {
        iVar16 = (int)(char)bVar2;
        *(undefined1 *)(param_1 + 0x155) = uVar6;
        *(byte *)(param_1 + 0x154) = bVar2;
      }
      if ((uVar11 == bVar2) && (*(byte *)(iVar12 + 0x31) < bVar15)) {
        iVar14 = 1;
        bVar15 = *(byte *)(iVar12 + 0x31);
      }
      bVar2 = *(byte *)(iVar12 + 0x3c);
      if (iVar16 < (int)(uint)bVar2) {
        iVar16 = (int)(char)bVar2;
        *(undefined1 *)(param_1 + 0x155) = uVar6;
        *(byte *)(param_1 + 0x154) = bVar2;
      }
      if ((uVar11 == bVar2) && (*(byte *)(iVar12 + 0x3d) < bVar15)) {
        iVar14 = 2;
        bVar15 = *(byte *)(iVar12 + 0x3d);
      }
      bVar2 = *(byte *)(iVar12 + 0x48);
      if (iVar16 < (int)(uint)bVar2) {
        iVar16 = (int)(char)bVar2;
        *(undefined1 *)(param_1 + 0x155) = uVar6;
        *(byte *)(param_1 + 0x154) = bVar2;
      }
      if ((uVar11 == bVar2) && (*(byte *)(iVar12 + 0x49) < bVar15)) {
        iVar14 = 3;
        bVar15 = *(byte *)(iVar12 + 0x49);
      }
      bVar2 = *(byte *)(iVar12 + 0x54);
      if (iVar16 < (int)(uint)bVar2) {
        iVar16 = (int)(char)bVar2;
        *(undefined1 *)(param_1 + 0x155) = uVar6;
        *(byte *)(param_1 + 0x154) = bVar2;
      }
      if (bVar2 == uVar11) {
        if (*(byte *)(iVar12 + 0x55) < bVar15) {
          iVar14 = 4;
          bVar15 = *(byte *)(iVar12 + 0x55);
        }
        if (((uVar7 == 5) && (bVar15 < *(byte *)(iVar9 + 0xe))) && (iVar14 != -1)) {
          iVar16 = uVar8 * 0x3c + iVar14 * 0xc + param_1;
          *(ushort *)(iVar16 + 0x28) = (ushort)*param_2;
          *(undefined1 *)(iVar16 + 0x24) = uVar5;
          *(undefined1 *)(iVar16 + 0x25) = *(undefined1 *)(iVar9 + 0xe);
          *(undefined4 *)(iVar16 + 0x2c) = *(undefined4 *)(iVar9 + 0x1c);
          FUN_0c130d20(6,0x2cb792dc,0x2cb78308,uVar10,5);
          goto LAB_0c3a9f70;
        }
      }
    }
  }
  uVar8 = uVar8 + 1;
  iVar12 = iVar12 + 0x3c;
  if (uVar10 == uVar8) {
    iVar12 = (int)*(char *)(param_1 + 0x155);
    uVar17 = (uint)*(byte *)(iVar9 + 0xe);
    uVar8 = uVar10;
    uVar7 = uVar11;
    FUN_0c130d20(6,0x2cb79300,0x2cb78308,0,uVar10,uVar11,uVar17,iVar16,iVar12);
    if (uVar10 == 5) {
      if (((int)uVar11 < (int)*(char *)(param_1 + 0x154)) && (*(char *)(param_1 + 0x155) != -1)) {
        func_0x0c4c8980(*(char *)(param_1 + 0x155) * 0x3c + param_1 + 0x24,0);
        cVar3 = *(char *)(param_1 + 0x155);
        iVar14 = param_1 + cVar3 * 0x3c;
        *(undefined1 *)(iVar14 + 0x24) = uVar5;
        iVar9 = *(int *)(param_1 + 0x10);
        *(undefined1 *)(iVar14 + 0x25) = *(undefined1 *)(iVar9 + 0xe);
        *(ushort *)(iVar14 + 0x28) = (ushort)*param_2;
        uVar13 = *(undefined4 *)(iVar9 + 0x1c);
        *(undefined1 *)(iVar14 + 0x26) = 1;
        *(undefined4 *)(iVar14 + 0x2c) = uVar13;
        FUN_0c130d20(6,0x2cb79358,0x2cb78308,(int)cVar3,uVar8,uVar7,uVar17,iVar16,iVar12);
        *(undefined1 *)(param_1 + 0x154) = 0xff;
      }
    }
    else {
LAB_0c3aa0a6:
      iVar9 = param_1 + uVar10 * 0x3c;
      *(undefined1 *)(iVar9 + 0x26) = 1;
      bVar15 = *param_2;
      *(undefined1 *)(iVar9 + 0x24) = uVar5;
      *(ushort *)(iVar9 + 0x28) = (ushort)bVar15;
      iVar14 = *(int *)(param_1 + 0x10);
      *(undefined1 *)(iVar9 + 0x25) = *(undefined1 *)(iVar14 + 0xe);
      *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)(iVar14 + 0x1c);
      *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + '\x01';
      FUN_0c130d20(6,0x2cb79330,0x2cb78308,uVar10,uVar11,*(undefined1 *)(iVar14 + 0xe),uVar17,iVar16
                   ,iVar12);
    }
    return;
  }
  goto LAB_0c3a9d7c;
}



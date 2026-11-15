//  @ 0xc3d866c  (thumb)

void FUN_0c3d866c(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  uint *puVar8;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar9;
  int iVar10;
  
  *(int *)(unaff_r4 + 0xe0) = unaff_r6;
  func_0x0c0669c8();
  iVar10 = *(int *)(unaff_r4 + 0xd8);
  *(uint *)(unaff_r7 + 0x10) = *(byte *)(unaff_r8 + 0xb) & 3;
  bVar1 = *(byte *)(unaff_r8 + 10);
  *(uint *)(unaff_r7 + 0xc) = (uint)*(ushort *)(iVar10 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(unaff_r4 + 0x2c);
  *(int *)(unaff_r7 + 0x20) = unaff_r4;
  *(uint *)(unaff_r7 + 4) = (uint)(bVar1 >> 4);
  for (uVar9 = 0; (uVar9 < *(uint *)(unaff_r7 + 8) && (uVar9 < *(ushort *)(unaff_r4 + 0x2c)));
      uVar9 = uVar9 + 1) {
    iVar5 = *(int *)(*(int *)(unaff_r7 + 0x20) + 0x38);
    *(int *)(unaff_r7 + 0x14) = iVar5;
    if (iVar5 == 0) break;
    puVar8 = *(uint **)(iVar5 + 0x24);
    if ((puVar8[2] == 0) || (func_0x0c1c1c88(puVar8), uVar9 < *(ushort *)(unaff_r4 + 0x2c))) {
      *(undefined2 *)(*(int *)(unaff_r7 + 0x20) + 0x3c) = 0;
    }
    if (*(uint *)(unaff_r7 + 4) == uVar9) {
      iVar5 = func_0x0c3de648(*(undefined4 *)(unaff_r4 + 0xd0),*(undefined4 *)(unaff_r4 + 200),
                              *(uint *)(unaff_r8 + 0x18) |
                              (*(byte *)(unaff_r4 + 0xdc) & 0xf) << 0x13);
      if (iVar5 == 0) {
        func_0x0c06b0e8(3,0x2c752c9b,0x2c69dc67,0x2c753bbe);
        return;
      }
      *(byte *)puVar8 = (byte)*puVar8 & 0x1f;
      uVar6 = *puVar8 & 0xffe003ff | (*(ushort *)(iVar5 + 0xc) & 0x7ff) << 10;
      *puVar8 = uVar6;
      *(ushort *)((int)puVar8 + 2) =
           (ushort)(uVar6 >> 0x10) & 0x1f | (ushort)((*(ushort *)(iVar5 + 0xe) & 0x7ff) << 5);
      *(byte *)puVar8 = (byte)*puVar8 & 0xe0 | *(byte *)(iVar5 + 8) & 0x1f;
      puVar8[1] = *(uint *)(iVar5 + 0x10);
      puVar8[2] = *(uint *)(iVar5 + 0x14);
      *(int *)(unaff_r7 + 0x1c) = (int)*(short *)(iVar5 + 0xc);
    }
    else {
      if ((**(char **)(unaff_r7 + 0x24) == ' ') || (unaff_r6 <= (int)uVar9)) {
        *puVar8 = *puVar8 & 0x300;
        uVar6 = 0;
        puVar8[1] = 0;
      }
      else {
        uVar6 = (uint)(byte)(**(char **)(unaff_r7 + 0x24) - 0x30);
        if (*(byte *)(iVar10 + 9) <= uVar6) {
          uVar6 = *(byte *)(iVar10 + 9) - 1 & 0xff;
          func_0x0c06b0e8(3,0x2c752cbf,0x2c69dc67,0x2c753bbe);
        }
        if ((**(char **)(unaff_r7 + 0x24) == ';') &&
           (*(int *)(unaff_r7 + 0x18) = (int)*(char *)(unaff_r8 + 0x14),
           uVar9 < *(ushort *)(unaff_r4 + 0x2c))) {
          *(short *)(*(int *)(unaff_r7 + 0x20) + 0x3c) = (short)*(undefined4 *)(unaff_r7 + 0x18);
        }
        *(byte *)puVar8 = (byte)*puVar8 & 0x1f;
        uVar7 = *puVar8 & 0xffe003ff | (*(ushort *)(iVar10 + 0xc) & 0x7ff) << 10;
        *puVar8 = uVar7;
        *(ushort *)((int)puVar8 + 2) =
             (ushort)(uVar7 >> 0x10) & 0x1f | (ushort)((*(ushort *)(iVar10 + 0xe) & 0x7ff) << 5);
        *(byte *)puVar8 = (byte)*puVar8 & 0xe0 | *(byte *)(iVar10 + 8) & 0x1f;
        puVar8[1] = *(uint *)(*(int *)(iVar10 + 0x10) + uVar6 * 8);
        uVar6 = *(uint *)(*(int *)(iVar10 + 0x10) + uVar6 * 8 + 4);
      }
      puVar8[2] = uVar6;
    }
    func_0x0c1e17d8(*(undefined4 *)(unaff_r7 + 0x14),puVar8);
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 8;
  }
  if (*(int *)(unaff_r7 + 0x10) == 1) {
    sVar3 = 0;
  }
  else {
    uVar2 = (ushort)*(char *)(unaff_r8 + 0x15);
    uVar4 = ((short)unaff_r6 + -1) * uVar2 +
            (short)unaff_r6 * (short)*(undefined4 *)(unaff_r7 + 0xc);
    uVar9 = (uint)uVar4;
    iVar10 = *(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0x1c);
    if (*(int *)(unaff_r7 + 0x10) == 2) {
      if (*(int *)(unaff_r7 + 0x1c) != 0) {
        uVar9 = uVar9 + uVar2 & 0xffff;
      }
      iVar10 = uVar9 + iVar10;
      sVar3 = (short)((int)(short)iVar10 - (iVar10 * 0x10000 >> 0x1f) >> 1);
    }
    else {
      if (*(int *)(unaff_r7 + 0x1c) != 0) {
        uVar4 = uVar4 + uVar2;
      }
      sVar3 = uVar4 + (short)iVar10;
    }
  }
  *(short *)(unaff_r4 + 0x28) = -sVar3;
  func_0x0c3be27c();
  return;
}



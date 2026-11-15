//  @ 0xc3d8620  (thumb)

void FUN_0c3d8620(undefined4 param_1,int param_2,byte *param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int unaff_r4;
  int unaff_r5;
  uint uVar10;
  uint *puVar11;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar12;
  byte in_r12;
  byte in_lr;
  
  for (; param_2 < unaff_r6; param_2 = param_2 + 1) {
    uVar10 = (uint)*param_3;
    if (uVar10 != 0x20) {
      uVar12 = (uint)*(byte *)(unaff_r5 + 9);
      if (uVar10 == 0x2d) {
        if (uVar12 < 0xb) {
LAB_0c3d87ea:
          uVar8 = 0x2c753cca;
          uVar4 = 0x2c752c31;
          goto LAB_0c3d85ca;
        }
        *param_3 = in_lr;
      }
      else if (uVar10 == 0x2e) {
        if (uVar12 < 0xc) goto LAB_0c3d87ea;
        *param_3 = in_r12;
      }
      else if ((int)uVar12 < (int)(uVar10 - 0x30)) {
        uVar8 = 0x2c753cca;
        uVar4 = 0x2c752c68;
        goto LAB_0c3d85ca;
      }
    }
    param_3 = param_3 + 1;
  }
  if (*(int *)(unaff_r7 + 0x20) == 0) {
    uVar10 = (uint)(*(byte *)(unaff_r8 + 10) >> 4);
    if (*(int *)(unaff_r8 + 0x18) != 0) {
      uVar10 = uVar10 + 1;
    }
    for (uVar12 = 0; uVar10 != uVar12; uVar12 = uVar12 + 1) {
      if (*(short *)(unaff_r4 + 0x2c) == 0x10) {
        iVar3 = 0;
      }
      else {
        iVar3 = func_0x0c1bef90(0x2c754724,*(undefined4 *)(unaff_r4 + 4));
        func_0x0c1be908();
        if (iVar3 != 0) {
          *(uint *)(iVar3 + 0x3c) = *(uint *)(iVar3 + 0x3c) & 0x300;
          *(undefined4 *)(iVar3 + 0x40) = 0;
          *(undefined4 *)(iVar3 + 0x44) = 0;
          func_0x0c1e17d8(iVar3,iVar3 + 0x3c);
          uVar2 = *(ushort *)(unaff_r4 + 0x2c);
          *(ushort *)(unaff_r4 + 0x2c) = uVar2 + 1;
          *(int *)(unaff_r4 + (uVar2 + 7) * 8) = iVar3;
        }
      }
      func_0x0c1deb0a(iVar3,1);
    }
    *(short *)(unaff_r4 + 0x2a) = (short)*(char *)(unaff_r8 + 0x15);
    *(undefined2 *)(unaff_r4 + 0x26) = *(undefined2 *)(unaff_r8 + 0x16);
  }
  if ((unaff_r6 != *(int *)(unaff_r4 + 0xe0)) ||
     (iVar3 = func_0x0c066608(*(undefined4 *)(unaff_r7 + 0x24),unaff_r4 + 0xe4,0x10), iVar3 != 0)) {
    uVar4 = *(undefined4 *)(unaff_r7 + 0x24);
    *(int *)(unaff_r4 + 0xe0) = unaff_r6;
    func_0x0c0669c8(unaff_r4 + 0xe4,uVar4,0x11);
    iVar3 = *(int *)(unaff_r4 + 0xd8);
    *(uint *)(unaff_r7 + 0x10) = *(byte *)(unaff_r8 + 0xb) & 3;
    bVar1 = *(byte *)(unaff_r8 + 10);
    *(uint *)(unaff_r7 + 0xc) = (uint)*(ushort *)(iVar3 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(unaff_r4 + 0x2c);
    *(int *)(unaff_r7 + 0x20) = unaff_r4;
    *(uint *)(unaff_r7 + 4) = (uint)(bVar1 >> 4);
    for (uVar10 = 0; (uVar10 < *(uint *)(unaff_r7 + 8) && (uVar10 < *(ushort *)(unaff_r4 + 0x2c)));
        uVar10 = uVar10 + 1) {
      iVar7 = *(int *)(*(int *)(unaff_r7 + 0x20) + 0x38);
      *(int *)(unaff_r7 + 0x14) = iVar7;
      if (iVar7 == 0) break;
      puVar11 = *(uint **)(iVar7 + 0x24);
      if ((puVar11[2] == 0) || (func_0x0c1c1c88(puVar11), uVar10 < *(ushort *)(unaff_r4 + 0x2c))) {
        *(undefined2 *)(*(int *)(unaff_r7 + 0x20) + 0x3c) = 0;
      }
      if (*(uint *)(unaff_r7 + 4) == uVar10) {
        iVar7 = func_0x0c3de648(*(undefined4 *)(unaff_r4 + 0xd0),*(undefined4 *)(unaff_r4 + 200),
                                *(uint *)(unaff_r8 + 0x18) |
                                (*(byte *)(unaff_r4 + 0xdc) & 0xf) << 0x13);
        if (iVar7 == 0) {
          uVar8 = 0x2c753bbe;
          uVar4 = 0x2c752c9b;
LAB_0c3d85ca:
          func_0x0c06b0e8(3,uVar4,0x2c69dc67,uVar8);
          return;
        }
        *(byte *)puVar11 = (byte)*puVar11 & 0x1f;
        uVar12 = *puVar11 & 0xffe003ff | (*(ushort *)(iVar7 + 0xc) & 0x7ff) << 10;
        *puVar11 = uVar12;
        *(ushort *)((int)puVar11 + 2) =
             (ushort)(uVar12 >> 0x10) & 0x1f | (ushort)((*(ushort *)(iVar7 + 0xe) & 0x7ff) << 5);
        *(byte *)puVar11 = (byte)*puVar11 & 0xe0 | *(byte *)(iVar7 + 8) & 0x1f;
        puVar11[1] = *(uint *)(iVar7 + 0x10);
        puVar11[2] = *(uint *)(iVar7 + 0x14);
        *(int *)(unaff_r7 + 0x1c) = (int)*(short *)(iVar7 + 0xc);
      }
      else {
        if ((**(char **)(unaff_r7 + 0x24) == ' ') || (unaff_r6 <= (int)uVar10)) {
          *puVar11 = *puVar11 & 0x300;
          uVar12 = 0;
          puVar11[1] = 0;
        }
        else {
          uVar12 = (uint)(byte)(**(char **)(unaff_r7 + 0x24) - 0x30);
          if (*(byte *)(iVar3 + 9) <= uVar12) {
            uVar12 = *(byte *)(iVar3 + 9) - 1 & 0xff;
            func_0x0c06b0e8(3,0x2c752cbf,0x2c69dc67,0x2c753bbe);
          }
          if ((**(char **)(unaff_r7 + 0x24) == ';') &&
             (*(int *)(unaff_r7 + 0x18) = (int)*(char *)(unaff_r8 + 0x14),
             uVar10 < *(ushort *)(unaff_r4 + 0x2c))) {
            *(short *)(*(int *)(unaff_r7 + 0x20) + 0x3c) = (short)*(undefined4 *)(unaff_r7 + 0x18);
          }
          *(byte *)puVar11 = (byte)*puVar11 & 0x1f;
          uVar9 = *puVar11 & 0xffe003ff | (*(ushort *)(iVar3 + 0xc) & 0x7ff) << 10;
          *puVar11 = uVar9;
          *(ushort *)((int)puVar11 + 2) =
               (ushort)(uVar9 >> 0x10) & 0x1f | (ushort)((*(ushort *)(iVar3 + 0xe) & 0x7ff) << 5);
          *(byte *)puVar11 = (byte)*puVar11 & 0xe0 | *(byte *)(iVar3 + 8) & 0x1f;
          puVar11[1] = *(uint *)(*(int *)(iVar3 + 0x10) + uVar12 * 8);
          uVar12 = *(uint *)(*(int *)(iVar3 + 0x10) + uVar12 * 8 + 4);
        }
        puVar11[2] = uVar12;
      }
      func_0x0c1e17d8(*(undefined4 *)(unaff_r7 + 0x14),puVar11);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 8;
    }
    if (*(int *)(unaff_r7 + 0x10) == 1) {
      sVar5 = 0;
    }
    else {
      uVar2 = (ushort)*(char *)(unaff_r8 + 0x15);
      uVar6 = ((short)unaff_r6 + -1) * uVar2 +
              (short)unaff_r6 * (short)*(undefined4 *)(unaff_r7 + 0xc);
      uVar10 = (uint)uVar6;
      iVar3 = *(int *)(unaff_r7 + 0x18) + *(int *)(unaff_r7 + 0x1c);
      if (*(int *)(unaff_r7 + 0x10) == 2) {
        if (*(int *)(unaff_r7 + 0x1c) != 0) {
          uVar10 = uVar10 + uVar2 & 0xffff;
        }
        iVar3 = uVar10 + iVar3;
        sVar5 = (short)((int)(short)iVar3 - (iVar3 * 0x10000 >> 0x1f) >> 1);
      }
      else {
        if (*(int *)(unaff_r7 + 0x1c) != 0) {
          uVar6 = uVar6 + uVar2;
        }
        sVar5 = uVar6 + (short)iVar3;
      }
    }
    *(short *)(unaff_r4 + 0x28) = -sVar5;
    func_0x0c3be27c();
  }
  return;
}



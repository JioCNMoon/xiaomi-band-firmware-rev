// hynitron_calculate_verify_checksum @ 0xc8cd4f1  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
hynitron_calculate_verify_checksum(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  bool bVar11;
  undefined2 uStack_b4;
  undefined1 uStack_b2;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined1 auStack_a8 [132];
  
  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (param_4 == (int *)0x0) {
    return 0xffffffff;
  }
  uStack_b4 = (undefined2)*_DAT_0c8cd7a4;
  uStack_b2 = (undefined1)((uint)*_DAT_0c8cd7a4 >> 0x10);
  uStack_b0 = *_DAT_0c8cd7a8;
  uStack_ac = (undefined1)_DAT_0c8cd7a8[1];
  func_0x0c596e18(param_4,0,0x40);
  func_0x0c596e18(auStack_a8,0,0x80);
  puVar3 = (undefined1 *)func_0x0c8fd90c();
  uVar6 = *(byte *)(param_3 + 0xd) & 0x3f;
  uVar8 = (*(uint *)(param_3 + 0xc) & 0x3ffff) >> 0xe;
  if (uVar6 < 5) {
    if (uVar8 < 10) {
      iVar10 = 0;
      func_0x0ca46938(auStack_a8,0x80,_DAT_0c8cd7b4,*(undefined4 *)(_DAT_0c8cd7b0 + uVar6 * 4),
                      *(undefined4 *)(_DAT_0c8cd7ac + uVar8 * 4));
      goto LAB_0c8cd572;
    }
    func_0x0ca4ef40(3,0,_DAT_0c8cd7c8,_DAT_0c8cd7c4,_DAT_0c8cd7c0,uVar8);
  }
  else {
    func_0x0ca4ef40(3,0,_DAT_0c8cd7cc,_DAT_0c8cd7c4,_DAT_0c8cd7c0,uVar6);
  }
  iVar10 = -1;
LAB_0c8cd572:
  iVar4 = func_0x0c8fd91c(auStack_a8);
  if (iVar4 == 0) {
    if ((int)((uint)*(byte *)(param_3 + 0xf) << 0x1b) < 0) {
      uVar6 = (*(uint *)(param_3 + 0x20) & 0x3ffff) >> 8;
    }
    else {
      uVar6 = (uint)*(byte *)(param_3 + 0xc);
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_3 + 0xf) << 0x1b) < 0) {
      uVar6 = (*(uint *)(param_3 + 0x20) & 0x3ffff) >> 8;
    }
    else {
      uVar6 = (uint)*(byte *)(param_3 + 0xc);
    }
    if (iVar10 == 0) {
      puVar3 = auStack_a8;
    }
  }
  param_4[10] = uVar6;
  iVar10 = func_0x0c390b04(puVar3,uVar6,0);
  *param_4 = iVar10;
  if (iVar10 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c8cd7d4,_DAT_0c8cd7c4,_DAT_0c8cd7d0,puVar3);
    return 0xffffffff;
  }
  *(byte *)(param_4 + 1) = ~*(byte *)(param_3 + 0xb);
  param_4[2] = *(int *)(param_3 + 8);
  *(char *)((int)param_4 + 0xf) = (char)((*(ushort *)(param_3 + 0xe) & 0x3ff) >> 2);
  *(byte *)(param_4 + 0xf) = *(byte *)(param_3 + 4) & 1;
  bVar1 = *(byte *)(param_3 + 0xf);
  *(char *)(param_4 + 4) = (char)((bVar1 & 7) >> 2);
  bVar11 = (*(byte *)(param_3 + 0xf) & 8) != 0;
  *(bool *)((int)param_4 + 0x2d) = bVar11;
  if (bVar11) {
    param_4[0xc] = *(int *)(param_3 + 0x1c);
    *(undefined1 *)(param_4 + 0xd) = *(undefined1 *)(param_3 + 0x20);
  }
  bVar2 = *(byte *)(param_3 + 0x10) >> 6;
  *(bool *)(param_4 + 3) = bVar2 == 1;
  uVar6 = *(byte *)(param_3 + 0x10) & 7;
  if (uVar6 < 3) {
    uVar7 = auStack_a8[uVar6 - 0xc];
  }
  else {
    uVar7 = 1;
  }
  *(undefined1 *)((int)param_4 + 0xd) = uVar7;
  uVar6 = (*(byte *)(param_3 + 0x10) & 0x3f) >> 3;
  if (uVar6 < 5) {
    uVar7 = auStack_a8[uVar6 - 8];
  }
  else {
    uVar7 = 4;
  }
  *(undefined1 *)((int)param_4 + 0xe) = uVar7;
  if (bVar2 == 1) {
    *(ushort *)(param_4 + 5) = *(ushort *)(param_3 + 0x14) & 0x3ff;
    *(undefined2 *)((int)param_4 + 0x16) = *(undefined2 *)(param_3 + 0x18);
    *(undefined2 *)(param_4 + 6) = *(undefined2 *)(param_3 + 0x1a);
    *(char *)((int)param_4 + 0x1a) = (char)((*(byte *)(param_3 + 0x15) & 0xf) >> 2);
  }
  else {
    if ((_DAT_0c8cd7b8 & ~*(uint *)(param_3 + 0x14)) == 0) {
      uVar6 = _DAT_0c8cd7bc;
    }
    else {
      uVar6 = (*(uint *)(param_3 + 0x14) & 0x3ffff) >> 8;
    }
    param_4[5] = uVar6;
    if ((~(uint)*(ushort *)(param_3 + 0x16) & 0xffc) == 0) {
      uVar6 = _DAT_0c8cd7bc;
    }
    else {
      uVar6 = (*(ushort *)(param_3 + 0x16) & 0xfff) >> 2;
    }
    param_4[6] = uVar6;
    *(short *)(param_4 + 7) = (short)*(char *)(param_3 + 0x14);
    *(undefined2 *)((int)param_4 + 0x1e) = *(undefined2 *)(param_3 + 0x18);
  }
  if ((bVar1 & 4) == 0) {
    puVar9 = (ushort *)(param_3 + 0x30 + (uint)*(byte *)(param_3 + 0x2c));
    iVar10 = func_0x0c8fd198(*(byte *)(param_3 + 0x2c) + 1);
    param_4[0xe] = iVar10;
    if (iVar10 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c8cd7dc,_DAT_0c8cd7c4,_DAT_0c8cd7d0);
      return 0xffffffff;
    }
    func_0x0c595e30(iVar10,param_3 + 0x30,*(undefined1 *)(param_3 + 0x2c));
    *(undefined1 *)(param_4 + 0xb) = *(undefined1 *)(param_3 + 0x2c);
  }
  else {
    iVar10 = func_0x0c8cd434(param_1,param_2,*(undefined4 *)(param_3 + 0x30));
    puVar9 = (ushort *)(param_3 + 0x34);
    param_4[0xe] = iVar10;
  }
  bVar1 = *(byte *)(param_3 + 0x2d);
  *(byte *)(param_4 + 8) = bVar1 & 0xf;
  if ((bVar1 & 0xf) != 0) {
    puVar5 = (uint *)func_0x0c8fd198((*(byte *)(param_3 + 0x2d) & 0xf) << 2);
    param_4[9] = (int)puVar5;
    if (puVar5 == (uint *)0x0) {
      if (param_4[0xe] != 0) {
        func_0x0ca57f88();
        param_4[0xe] = 0;
      }
      func_0x0ca4ef40(3,0,_DAT_0c8cd7d8,_DAT_0c8cd7c4,_DAT_0c8cd7d0);
      return 0xffffffff;
    }
    if (((char)param_4[8] != '\0') && (*puVar5 = (uint)*puVar9, 1 < *(byte *)(param_4 + 8))) {
      iVar10 = 1;
      do {
        puVar9 = puVar9 + 1;
        *(uint *)(param_4[9] + iVar10 * 4) = (uint)*puVar9;
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)(uint)*(byte *)(param_4 + 8));
    }
  }
  return 0;
}



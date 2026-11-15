//  @ 0xc3e09cc  (thumb)

undefined4 FUN_0c3e09cc(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  ushort uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  undefined2 uStack_b4;
  undefined1 uStack_b2;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [128];
  
  iVar10 = 0;
  uStack_b2 = uRam2c75696e;
  uStack_b4 = uRam2c75696c;
  uStack_b0 = uRam2c758000;
  uStack_ac = uRam2c758004;
  func_0x0c4349c0(param_4,0,0x34);
  uStack_a8 = 0;
  func_0x0c4349c0(auStack_a4,0,0x7c);
  uVar8 = *(byte *)((int)param_3 + 5) & 0x3f;
  uVar5 = (uint)(param_3[1] << 0xe) >> 0x1c;
  if (uVar8 < 6) {
    if (9 < uVar5) {
      uVar4 = 0x2c7568d0;
      goto LAB_0c3e0a26;
    }
    func_0x0c068350(&uStack_a8,0x80,0x2c77db45,*(undefined4 *)(uVar8 * 4 + 0x2c75928c),
                    *(undefined4 *)(uVar5 * 4 + 0x2c759374));
  }
  else {
    uVar4 = 0x2c7568ab;
    uVar5 = uVar8;
LAB_0c3e0a26:
    func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c7590e3,uVar5);
    iVar10 = -1;
  }
  iVar11 = 0;
  puVar9 = (undefined4 *)0x2c7592b8;
  do {
    iVar3 = func_0x0c434c78(&uStack_a8,*puVar9);
    if (iVar3 == 0) goto LAB_0c3e0a50;
    iVar11 = iVar11 + 1;
    puVar9 = puVar9 + 1;
  } while (iVar11 != 8);
  iVar10 = -1;
LAB_0c3e0a50:
  uVar5 = (uint)*(byte *)((int)param_3 + 7);
  bVar13 = (int)(uVar5 << 0x1b) < 0;
  if (bVar13) {
    uVar5 = param_3[6];
  }
  if (bVar13) {
    uVar5 = (uVar5 << 0xe) >> 0x16;
  }
  else {
    uVar5 = (uint)*(byte *)(param_3 + 1);
  }
  puVar9 = (undefined4 *)0x2c744b97;
  if (iVar10 == 0) {
    puVar9 = &uStack_a8;
  }
  param_4[8] = uVar5;
  iVar10 = func_0x0c1e65f0(puVar9,(char)param_3[1],0);
  *param_4 = iVar10;
  if (iVar10 == 0) {
    func_0x0c06b0e8(3,0x2c7568f9,0x2c69dc67,0x2c75913e,puVar9);
    return 0xffffffff;
  }
  *(byte *)(param_4 + 1) = ~*(byte *)((int)param_3 + 3);
  param_4[2] = *param_3;
  *(char *)((int)param_4 + 0xf) = (char)(((uint)*(ushort *)((int)param_3 + 6) << 0x16) >> 0x18);
  bVar1 = *(byte *)((int)param_3 + 7);
  *(byte *)(param_4 + 4) = (byte)(((uint)bVar1 << 0x1d) >> 0x1f);
  bVar13 = (*(byte *)((int)param_3 + 7) & 8) != 0;
  uVar5 = (uint)bVar13;
  *(bool *)((int)param_4 + 0x25) = bVar13;
  if (bVar13) {
    uVar5 = param_3[5];
  }
  if (bVar13) {
    param_4[10] = uVar5;
    *(char *)(param_4 + 0xb) = (char)param_3[6];
  }
  bVar2 = *(byte *)(param_3 + 2);
  *(bool *)(param_4 + 3) = bVar2 >> 6 == 1;
  if ((*(byte *)(param_3 + 2) & 7) < 3) {
    uVar6 = *(undefined1 *)((int)&uStack_b4 + (*(byte *)(param_3 + 2) & 7));
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)((int)param_4 + 0xd) = uVar6;
  uVar5 = ((uint)*(byte *)(param_3 + 2) << 0x1a) >> 0x1d;
  if (uVar5 < 5) {
    uVar6 = *(undefined1 *)((int)&uStack_b0 + uVar5);
  }
  else {
    uVar6 = 4;
  }
  *(undefined1 *)((int)param_4 + 0xe) = uVar6;
  if (bVar2 >> 6 == 1) {
    *(ushort *)((int)param_4 + 0x12) = (ushort)(((uint)*(ushort *)(param_3 + 3) << 0x16) >> 0x16);
    *(short *)(param_4 + 5) = (short)param_3[4];
    *(undefined2 *)((int)param_4 + 0x16) = *(undefined2 *)((int)param_3 + 0x12);
    *(byte *)(param_4 + 6) = (byte)(((uint)*(byte *)((int)param_3 + 0xd) << 0x1c) >> 0x1e);
  }
  else {
    if ((~param_3[3] & 0x3ff00U) == 0) {
      uVar7 = 0x27d1;
    }
    else {
      uVar7 = (ushort)((uint)(param_3[3] << 0xe) >> 0x16);
    }
    *(ushort *)((int)param_4 + 0x12) = uVar7;
    if ((~(uint)*(ushort *)((int)param_3 + 0xe) & 0xffc) == 0) {
      uVar7 = 0x27d1;
    }
    else {
      uVar7 = (ushort)(((uint)*(ushort *)((int)param_3 + 0xe) << 0x14) >> 0x16);
    }
    *(ushort *)(param_4 + 5) = uVar7;
    *(short *)((int)param_4 + 0x16) = (short)(char)param_3[3];
    *(short *)(param_4 + 6) = (short)param_3[4];
  }
  if ((bVar1 & 4) == 0) {
    piVar12 = (int *)((int)(param_3 + 10) + (uint)*(byte *)(param_3 + 9));
    iVar10 = func_0x0c07112c(*(byte *)(param_3 + 9) + 1);
    param_4[0xc] = iVar10;
    if (iVar10 == 0) {
      uVar4 = 0x2c75691a;
      goto LAB_0c3e0bd4;
    }
    func_0x0c4349f0(iVar10,param_3 + 10,(char)param_3[9]);
    *(char *)(param_4 + 9) = (char)param_3[9];
  }
  else {
    iVar10 = FUN_0c3e0650(param_1,param_2,param_3[10]);
    piVar12 = param_3 + 0xb;
    param_4[0xc] = iVar10;
  }
  bVar1 = *(byte *)((int)param_3 + 0x25);
  *(byte *)((int)param_4 + 0x1a) = (byte)(((uint)bVar1 << 0x1c) >> 0x1c);
  if ((bVar1 & 0xf) == 0) {
    return 0;
  }
  iVar10 = func_0x0c07112c((*(byte *)((int)param_3 + 0x25) & 0xf) << 2);
  param_4[7] = iVar10;
  if (iVar10 != 0) {
    for (iVar10 = 0; iVar10 < (int)(uint)*(byte *)((int)param_4 + 0x1a); iVar10 = iVar10 + 1) {
      *(uint *)(param_4[7] + iVar10 * 4) = (uint)*(ushort *)((int)piVar12 + iVar10 * 2);
    }
    return 0;
  }
  if (param_4[0xc] != 0) {
    func_0x0c070790();
    param_4[0xc] = 0;
  }
  uVar4 = 0x2c756944;
LAB_0c3e0bd4:
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c75913e);
  return 0xffffffff;
}



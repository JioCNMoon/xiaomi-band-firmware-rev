//  @ 0xc1e9a70  (thumb)

undefined4 FUN_0c1e9a70(uint *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  iVar6 = 0;
  uVar4 = ((uint)(byte)((byte)param_2[2] >> 3) | (uint)(*(byte *)((int)param_2 + 9) >> 2) << 5 |
          (uint)(*(byte *)((int)param_2 + 10) >> 3) << 0xb) ^ (uint)(byte)param_2[3] |
          ((uint)(byte)param_2[1] ^
          ((uint)(byte)((byte)*param_2 >> 3) | (uint)(*(byte *)((int)param_2 + 1) >> 2) << 5 |
          (uint)(*(byte *)((int)param_2 + 2) >> 3) << 0xb)) << 0x10;
  puVar5 = (uint *)0x200c18c0;
  iVar2 = -1;
  do {
    iVar9 = iVar6;
    if (((char)puVar5[1] != '\0') && (iVar10 = iVar6, iVar9 = iVar2, *puVar5 == uVar4))
    goto LAB_0c1e9ae4;
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 0x410;
    iVar2 = iVar9;
  } while (iVar6 != 8);
  if (iVar9 == -1) {
    FUN_0c1e7884();
    iVar6 = 0;
    iVar10 = -1;
  }
  else {
    iVar6 = iVar9;
    iVar10 = -1;
  }
LAB_0c1e9ae4:
  uVar7 = iVar6 * 0x1040 + 0x200c08c0;
  func_0x0c066740(param_1 + 0x2d,0xb0);
  *(undefined2 *)(param_1 + 0x41) = 0x1f00;
  param_1[0x2d] = 0x400;
  param_1[0x2e] = 1;
  *(undefined2 *)((int)param_1 + 0xc2) = 1;
  param_1[0x32] = uVar7;
  param_1[0x33] = uVar7;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)((int)param_1 + 0x106) = 0;
  param_1[0x2f] = 0x1000;
  param_1[0x31] = 0;
  uVar7 = param_2[4];
  param_1[0x10] = (uint)(byte)uVar7;
  for (puVar5 = param_1; puVar5 != param_1 + (byte)uVar7; puVar5 = puVar5 + 1) {
    uVar8 = *param_2;
    uVar3 = (uint)*(byte *)((int)param_2 + 3);
    if (param_3 < 0xfd) {
      uVar3 = func_0x0c1c13a8();
      uVar8 = func_0x0c4747bc(uVar8 & 0xff,(uVar8 << 0x10) >> 0x18,(uVar8 << 8) >> 0x18,uVar3 & 0xff
                              ,(uVar3 << 0x10) >> 0x18,(uVar3 << 8) >> 0x18,param_3);
      uVar3 = param_3;
    }
    *puVar5 = uVar8 & 0xffffff | uVar3 << 0x18;
    puVar1 = param_2 + 1;
    param_2 = param_2 + 2;
    puVar5[0x11] = (uint)(byte)*puVar1;
  }
  if (iVar10 == -1) {
    iVar2 = func_0x0c4a03e0(param_1);
    if (iVar2 != 0) {
      return 0;
    }
    FUN_0c1e6ba8(param_1[0x32],param_1[0x32],0x400);
    *(uint *)(iVar6 * 0x1040 + 0x200c18c0) = uVar4;
  }
  *(undefined1 *)(iVar6 * 0x1040 + 0x200c18c4) = 1;
  return 1;
}



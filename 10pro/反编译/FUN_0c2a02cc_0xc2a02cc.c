// FUN_0c2a02cc @ 0xc2a02cc  (thumb)

int FUN_0c2a02cc(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int aiStack_2c [2];
  
  *param_1 = param_2;
  param_1[1] = param_3;
  if (param_3 != 0) {
    param_1[100] = *(int *)(param_3 + 0x7c);
    param_1[0x65] = *(int *)(param_3 + 0x80);
    param_1[0x67] = *(int *)(param_3 + 0x88);
    param_1[0x68] = *(int *)(param_3 + 0x8c);
    param_1[0x66] = *(int *)(param_3 + 0x84);
    param_1[0x69] = *(int *)(param_3 + 0x90);
    param_1[0x36] = *(int *)(param_3 + 0x78);
    iVar1 = *(int *)(param_3 + 0x50);
    iVar2 = *(int *)(param_3 + 0x54);
    iVar3 = *(int *)(param_3 + 0x58);
    param_1[0x3e] = *(int *)(param_3 + 0x4c);
    param_1[0x3f] = iVar1;
    param_1[0x40] = iVar2;
    param_1[0x41] = iVar3;
    iVar1 = *(int *)(param_3 + 0x60);
    iVar2 = *(int *)(param_3 + 100);
    iVar3 = *(int *)(param_3 + 0x68);
    param_1[0x42] = *(int *)(param_3 + 0x5c);
    param_1[0x43] = iVar1;
    param_1[0x44] = iVar2;
    param_1[0x45] = iVar3;
    iVar1 = *(int *)(param_3 + 0x70);
    param_1[0x46] = *(int *)(param_3 + 0x6c);
    param_1[0x47] = iVar1;
    piVar6 = *(int **)(param_3 + 0x2c);
    iVar1 = piVar6[1];
    iVar2 = piVar6[2];
    iVar3 = piVar6[3];
    param_1[0x37] = *piVar6;
    param_1[0x38] = iVar1;
    param_1[0x39] = iVar2;
    param_1[0x3a] = iVar3;
    iVar1 = piVar6[5];
    iVar2 = piVar6[6];
    param_1[0x3b] = piVar6[4];
    param_1[0x3c] = iVar1;
    param_1[0x3d] = iVar2;
    param_1[0x6a] = *(int *)(param_3 + 0x94);
    param_1[0x6b] = *(int *)(param_3 + 0x98);
    iVar1 = *(int *)(param_3 + 0xa0);
    param_1[0x70] = *(int *)(param_3 + 0x9c);
    param_1[0x71] = iVar1;
    iVar1 = *(int *)(param_3 + 0xa8);
    param_1[0x72] = *(int *)(param_3 + 0xa4);
    param_1[0x73] = iVar1;
    iVar1 = *(int *)(param_3 + 0xb0);
    param_1[0x74] = *(int *)(param_3 + 0xac);
    param_1[0x75] = iVar1;
    func_0x0c4c8db0(param_1 + 0x48,param_3 + 0xb4,0x44);
    param_1[0x60] = *(int *)(param_3 + 0xf8);
    param_1[0x61] = *(int *)(param_3 + 0xfc);
    *(undefined2 *)(param_1 + 0x76) = *(undefined2 *)(param_3 + 0x100);
    piVar6 = param_1 + 9;
    param_1[0x77] = *(int *)(param_3 + 0x104);
    iVar1 = *(int *)(param_3 + 0x10c);
    iVar2 = *(int *)(param_3 + 0x110);
    iVar3 = *(int *)(param_3 + 0x114);
    param_1[0x2d] = *(int *)(param_3 + 0x108);
    param_1[0x2e] = iVar1;
    param_1[0x2f] = iVar2;
    param_1[0x30] = iVar3;
    iVar1 = *(int *)(param_3 + 0x11c);
    iVar2 = *(int *)(param_3 + 0x120);
    iVar3 = *(int *)(param_3 + 0x124);
    param_1[0x31] = *(int *)(param_3 + 0x118);
    param_1[0x32] = iVar1;
    param_1[0x33] = iVar2;
    param_1[0x34] = iVar3;
    param_1[0x35] = *(int *)(param_3 + 0x128);
    func_0x0c4c8980(piVar6,0,0x24);
    param_1[0x12] = *piVar6;
    param_1[0x13] = param_1[10];
    param_1[0x14] = param_1[0xb];
    param_1[0x15] = param_1[0xc];
    param_1[0x16] = param_1[0xd];
    param_1[0x17] = param_1[0xe];
    param_1[0x18] = param_1[0xf];
    param_1[0x19] = param_1[0x10];
    param_1[0x1a] = param_1[0x11];
    param_1[0x1b] = *piVar6;
    param_1[0x1c] = param_1[10];
    param_1[0x1d] = param_1[0xb];
    param_1[0x1e] = param_1[0xc];
    param_1[0x1f] = param_1[0xd];
    param_1[0x20] = param_1[0xe];
    param_1[0x21] = param_1[0xf];
    param_1[0x22] = param_1[0x10];
    param_1[0x23] = param_1[0x11];
  }
  uVar5 = param_1[5];
  uVar4 = *(ushort *)(param_2 + 0x11c) + 0x20;
  iVar1 = param_1[2];
  if (uVar5 < uVar4) {
    iVar1 = FUN_0c280dfc(iVar1,1,uVar5 << 2,uVar4 * 4,param_1[6],aiStack_2c);
    param_1[6] = iVar1;
    if (aiStack_2c[0] != 0) {
      param_1[5] = uVar5;
      return aiStack_2c[0];
    }
    param_1[5] = uVar4;
    uVar5 = param_1[0x62];
    uVar4 = (uint)*(ushort *)(param_2 + 0x11e);
    iVar1 = param_1[2];
    if (uVar4 <= uVar5) goto LAB_0c2a042e;
  }
  else {
    uVar5 = param_1[0x62];
    uVar4 = (uint)*(ushort *)(param_2 + 0x11e);
    if (uVar4 <= uVar5) {
LAB_0c2a042e:
      uVar4 = uVar5 & 0xffff;
      goto LAB_0c2a0430;
    }
  }
  iVar1 = FUN_0c280dfc(iVar1,1,uVar5,uVar4,param_1[99],aiStack_2c);
  param_1[99] = iVar1;
  if (aiStack_2c[0] != 0) {
    param_1[0x62] = uVar5;
    return aiStack_2c[0];
  }
LAB_0c2a0430:
  param_1[0x62] = uVar4;
  piVar6 = param_1 + 0x24;
  param_1[0x26] = 0;
  param_1[0x12] = *piVar6;
  param_1[0x13] = param_1[0x25];
  param_1[0x14] = param_1[0x26];
  param_1[0x15] = param_1[0x27];
  piVar7 = param_1 + 0x2c;
  param_1[0x16] = param_1[0x28];
  param_1[0x17] = param_1[0x29];
  param_1[0x18] = param_1[0x2a];
  param_1[0x19] = param_1[0x2b];
  param_1[0x1a] = *piVar7;
  param_1[0x1b] = *piVar6;
  param_1[0x1c] = param_1[0x25];
  param_1[0x1d] = param_1[0x26];
  param_1[0x1e] = param_1[0x27];
  param_1[0x1f] = param_1[0x28];
  param_1[0x20] = param_1[0x29];
  param_1[0x21] = param_1[0x2a];
  param_1[0x22] = param_1[0x2b];
  param_1[0x23] = *piVar7;
  param_1[9] = *piVar6;
  param_1[10] = param_1[0x25];
  param_1[0xb] = param_1[0x26];
  param_1[0xc] = param_1[0x27];
  param_1[0xd] = param_1[0x28];
  param_1[0xe] = param_1[0x29];
  param_1[0xf] = param_1[0x2a];
  param_1[0x10] = param_1[0x2b];
  param_1[0x11] = *piVar7;
  *(undefined1 *)(param_1 + 0x7b) = 0;
  return 0;
}



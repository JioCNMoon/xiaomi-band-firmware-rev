// FUN_0c33f4d8 @ 0xc33f4d8  (thumb)

void FUN_0c33f4d8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar2 = FUN_0c3413d0(6);
  if (iVar2 != 0) {
    FUN_0c06b0e8(6,0x2c6fbbbc,(short)param_1[10],*(undefined2 *)((int)param_1 + 0x2a),param_4);
  }
  uVar1 = *(ushort *)(param_1 + 10);
  iVar2 = (uVar1 >> 5) + 2;
  uVar5 = *(uint *)(iVar2 * 4 + 0x200d54a8);
  uVar4 = 1 << (uVar1 & 0x1f);
  uVar6 = CONCAT44(uVar4,0x200d54a8);
  if ((uVar4 & uVar5) == 0) {
    uVar6 = FUN_0c064b8a(0x2c6fbbf7,0xdd);
  }
  iVar3 = (int)uVar6;
  *(uint *)(iVar3 + iVar2 * 4) = uVar5 & ~(uint)((ulonglong)uVar6 >> 0x20);
  if ((uint)uVar1 < (uint)*(byte *)(iVar3 + 2)) {
    *(char *)(iVar3 + 2) = (char)uVar1;
  }
  iVar2 = *param_1;
  *(int *)param_1[1] = iVar2;
  *(int *)(iVar2 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0c070790(param_1);
  return;
}



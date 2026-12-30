// FUN_0c098910 @ 0xc098910  (thumb)

void FUN_0c098910(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  
  uVar2 = *(uint *)(param_1 + 0x16bc);
  uVar5 = param_4 << (uVar2 & 0xff) & 0xffffU | (uint)*(ushort *)(param_1 + 0x16b8);
  uVar4 = (undefined2)uVar5;
  if ((int)uVar2 < 0xe) {
    iVar3 = uVar2 + 3;
  }
  else {
    *(undefined2 *)(param_1 + 0x16b8) = uVar4;
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar3) = (char)uVar5;
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar3) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    uVar4 = (undefined2)(param_4 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
    iVar3 = *(int *)(param_1 + 0x16bc) + -0xd;
  }
  *(undefined2 *)(param_1 + 0x16b8) = uVar4;
  *(int *)(param_1 + 0x16bc) = iVar3;
  algo_all_day_event(param_1);
  iVar3 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar3 + 1;
  *(byte *)(*(int *)(param_1 + 8) + iVar3) = (byte)param_3;
  iVar3 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar3 + 1;
  bVar1 = (byte)((uint)param_3 >> 8);
  *(byte *)(*(int *)(param_1 + 8) + iVar3) = bVar1;
  iVar3 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar3 + 1;
  *(byte *)(*(int *)(param_1 + 8) + iVar3) = ~(byte)param_3;
  iVar3 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar3 + 1;
  *(byte *)(*(int *)(param_1 + 8) + iVar3) = ~bVar1;
  if (param_3 != 0) {
    func_0x0c4349f0(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14),param_2,param_3);
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
  return;
}



// FUN_0c233100 @ 0xc233100  (thumb)

void FUN_0c233100(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar3;
  
  uVar4 = *(uint *)(param_1 + 0x16bc);
  uVar3 = (param_4 & 0xffff) << (uVar4 & 0xff) & 0xffff | (uint)*(ushort *)(param_1 + 0x16b8);
  uVar2 = (undefined2)uVar3;
  if ((int)uVar4 < 0xe) {
    iVar5 = uVar4 + 3;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x14);
    *(undefined2 *)(param_1 + 0x16b8) = uVar2;
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar3;
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar5) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    uVar2 = (undefined2)((int)(param_4 & 0xffff) >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff));
    iVar5 = *(int *)(param_1 + 0x16bc) + -0xd;
  }
  *(undefined2 *)(param_1 + 0x16b8) = uVar2;
  *(int *)(param_1 + 0x16bc) = iVar5;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar5 < 9) {
    if (0 < iVar5) {
      *(int *)(param_1 + 0x14) = iVar6 + 1;
      *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar2;
    }
  }
  else {
    *(int *)(param_1 + 0x14) = iVar6 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar2;
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar5) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
  }
  bVar1 = (byte)((uint)param_3 >> 8);
  *(undefined2 *)(param_1 + 0x16b8) = 0;
  *(undefined4 *)(param_1 + 0x16bc) = 0;
  iVar5 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar5 + 1;
  *(byte *)(*(int *)(param_1 + 8) + iVar5) = (byte)param_3;
  iVar5 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar5 + 1;
  *(byte *)(*(int *)(param_1 + 8) + iVar5) = bVar1;
  iVar5 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar5 + 1;
  *(byte *)(*(int *)(param_1 + 8) + iVar5) = ~(byte)param_3;
  iVar5 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar5 + 1;
  *(byte *)(*(int *)(param_1 + 8) + iVar5) = ~bVar1;
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    return;
  }
  func_0x0c4c8db0(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14),param_2,param_3,
                  *(int *)(param_1 + 0x14),param_4);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
  return;
}



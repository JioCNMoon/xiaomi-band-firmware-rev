// FUN_0c2dc0b8 @ 0xc2dc0b8  (thumb)

void FUN_0c2dc0b8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x58);
  iVar6 = iVar3 + param_2 * 0x10;
  *(short *)(iVar5 + 0xc) = (short)(*(int *)(iVar6 + 8) + 0x20 >> 6);
  *(short *)(iVar5 + 0xe) = (short)(*(int *)(iVar6 + 0xc) + 0x20 >> 6);
  uVar4 = *(uint *)(param_1 + 8) & 1;
  if (uVar4 == 0) {
    *(undefined4 *)(iVar5 + 0x10) = 0x10000;
    *(undefined4 *)(iVar5 + 0x14) = 0x10000;
    *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    *(int *)(iVar5 + 0x20) = (int)*(short *)(iVar3 + param_2 * 0x10) << 6;
    *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar6 + 8);
    return;
  }
  uVar2 = FUN_0c2dac90(*(undefined4 *)(iVar6 + 8),*(undefined2 *)(param_1 + 0x44),iVar3,uVar4,
                       param_4);
  *(undefined4 *)(iVar5 + 0x10) = uVar2;
  uVar2 = FUN_0c2dac90(*(undefined4 *)(iVar6 + 0xc),*(undefined2 *)(param_1 + 0x44));
  *(undefined4 *)(iVar5 + 0x14) = uVar2;
  iVar3 = *(int *)(iVar5 + 0x14);
  lVar1 = (longlong)iVar3 * (longlong)(int)*(short *)(param_1 + 0x46);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  *(uint *)(iVar5 + 0x18) =
       ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x3f & 0xffffffc0;
  lVar1 = (longlong)iVar3 * (longlong)(int)*(short *)(param_1 + 0x48);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  *(uint *)(iVar5 + 0x1c) =
       (uint)lVar1 >> 0x10 & 0xffffffc0 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  lVar1 = (longlong)iVar3 * (longlong)(int)*(short *)(param_1 + 0x4a);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  *(uint *)(iVar5 + 0x20) =
       ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
  lVar1 = (longlong)*(int *)(iVar5 + 0x10) * (longlong)(int)*(short *)(param_1 + 0x4c);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  *(uint *)(iVar5 + 0x24) =
       ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
  return;
}



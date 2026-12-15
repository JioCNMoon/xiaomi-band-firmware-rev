// FUN_0c5c0534 @ 0xc5c0534  (thumb)

void FUN_0c5c0534(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined1 *apuStack_24 [2];
  
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 == 0) {
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      apuStack_24[0] = &stack0xfffffffc;
      FUN_0c9fbb04(3,0,0x2cc39948,apuStack_24);
    }
    return;
  }
  *(uint *)(iVar3 + 0x120) = *(int *)(iVar3 + 0x120) + (uint)*(ushort *)(param_2 + 0xe);
  *(short *)(*(int *)(param_1 + 0x28) + 0x12a) =
       *(short *)(*(int *)(param_1 + 0x28) + 0x12a) + *(short *)(param_2 + 0x10);
  *(short *)(*(int *)(param_1 + 0x28) + 0x132) =
       (short)*(undefined4 *)(param_2 + 4) + *(short *)(*(int *)(param_1 + 0x28) + 0x132);
  iVar3 = *(int *)(param_1 + 0x28);
  uVar2 = *(ushort *)(param_2 + 10);
  if (uVar2 < *(ushort *)(iVar3 + 0x126)) {
    *(ushort *)(iVar3 + 0x126) = uVar2;
    iVar3 = *(int *)(param_1 + 0x28);
  }
  if (*(ushort *)(iVar3 + 0x128) < uVar2) {
    *(ushort *)(iVar3 + 0x128) = uVar2;
    iVar3 = *(int *)(param_1 + 0x28);
  }
  if (*(byte *)(iVar3 + 0x134) < *(byte *)(param_2 + 0x12)) {
    *(byte *)(iVar3 + 0x134) = *(byte *)(param_2 + 0x12);
    iVar3 = *(int *)(param_1 + 0x28);
  }
  uVar2 = *(ushort *)(param_2 + 0xc);
  if ((uint)uVar2 < (uint)*(ushort *)(iVar3 + 0x130)) {
    *(ushort *)(iVar3 + 0x130) = uVar2;
    iVar3 = *(int *)(param_1 + 0x28);
  }
  *(uint *)(iVar3 + 0x114) = *(int *)(iVar3 + 0x114) + (uint)uVar2;
  *(short *)(*(int *)(param_1 + 0x28) + 300) = *(short *)(*(int *)(param_1 + 0x28) + 300) + 1;
  iVar4 = *(int *)(param_1 + 0x28);
  bVar1 = *(byte *)(param_2 + 8);
  *(byte *)(iVar4 + 0x180) = bVar1;
  iVar3 = (uint)bVar1 + iVar4;
  *(char *)(iVar3 + 0x181) = *(char *)(iVar3 + 0x181) + '\x01';
  *(uint *)(iVar4 + 0x17c) = *(int *)(iVar4 + 0x17c) + (uint)*(ushort *)(param_2 + 10);
  *(short *)(iVar4 + 0x18a) = *(short *)(iVar4 + 0x18a) + *(short *)(param_2 + 0xc);
  *(short *)(iVar4 + 0x17a) = *(short *)(param_2 + 0xe) + *(short *)(iVar4 + 0x17a);
  *(short *)(iVar4 + 0x178) = *(short *)(iVar4 + 0x178) + 1;
  return;
}



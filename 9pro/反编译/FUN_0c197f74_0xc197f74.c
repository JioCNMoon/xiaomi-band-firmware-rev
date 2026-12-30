// FUN_0c197f74 @ 0xc197f74  (thumb)

undefined4 FUN_0c197f74(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  iVar4 = *(int *)(param_1 + 4);
  uVar3 = (uint)*(byte *)(param_1 + 8);
  if (uVar3 < *(ushort *)(*(int *)(iVar4 + 0x4c) + 0xc6)) {
    bVar1 = *(float *)(param_1 + 0xc) != 0.0;
    if (bVar1) {
      uVar3 = *(uint *)(*(int *)(iVar4 + 0x54) + 0x28);
    }
    if (bVar1) {
      *(uint *)(param_1 + 0xc) = uVar3;
    }
    fVar5 = *(float *)(*(int *)(iVar4 + 0x54) + 0x28) - *(float *)(param_1 + 0xc);
    if (fVar5 != 5.0 && fVar5 < 5.0 == NAN(fVar5)) {
      *(char *)(param_1 + 8) = (char)*(undefined2 *)(*(int *)(iVar4 + 0x4c) + 0xc6);
      *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + (uint)*(ushort *)(iVar4 + 0x14);
      *(undefined1 *)(iVar4 + 0x5c) = 9;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x60) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x58);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x68) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x5c);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x78) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 100);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x7c) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x68);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



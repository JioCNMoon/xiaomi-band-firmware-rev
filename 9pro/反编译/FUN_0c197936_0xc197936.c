// FUN_0c197936 @ 0xc197936  (thumb)

void FUN_0c197936(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x5c) = param_3;
  iVar1 = *(int *)(param_1 + 4);
  if ((ushort)(*(short *)(*(int *)(iVar1 + 0x4c) + 8) - 0x2c4U) < 2) {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x54) + 0x8c);
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x54) + 0x24);
  }
  *(undefined4 *)(iVar1 + 0x60) = uVar2;
  iVar1 = *(int *)(param_1 + 4);
  fVar3 = ((float)*(uint *)(iVar1 + 0x60) / (float)*(uint *)(iVar1 + 0x18)) * 100.0;
  *(uint *)(iVar1 + 0x68) = (uint)(0.0 < fVar3) * (int)fVar3;
  FUN_0c1978b8();
  return;
}



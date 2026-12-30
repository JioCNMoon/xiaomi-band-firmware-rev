// FUN_0c2bbaf4 @ 0xc2bbaf4  (thumb)

void FUN_0c2bbaf4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    return;
  }
  func_0x0c4c8db0(param_2 + 0x28,param_1 + 0x2f4,0x4c,param_4,param_4);
  uVar1 = (uint)*(ushort *)(param_2 + 0x72);
  uVar2 = *(uint *)(param_2 + 8);
  if (*(short *)(param_2 + 0x72) < 0) {
    *(uint *)(param_2 + 8) = uVar2 & 0xffffe7fa;
    FUN_0c2bb0f0(param_1,param_2,0x10,0xffffffff);
    return;
  }
  if ((int)(uVar1 << 0x18) < 0) {
    uVar2 = uVar2 | 0x800;
  }
  else {
    uVar2 = uVar2 & 0xfffff7ff;
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    uVar2 = uVar2 | 4;
  }
  else {
    uVar2 = uVar2 & 0xfffffffb;
  }
  if ((int)(uVar1 << 0x1f) < 0) {
    uVar2 = uVar2 | 1;
  }
  else {
    uVar2 = uVar2 & 0xfffffffe;
  }
  *(uint *)(param_2 + 8) = uVar2;
  return;
}



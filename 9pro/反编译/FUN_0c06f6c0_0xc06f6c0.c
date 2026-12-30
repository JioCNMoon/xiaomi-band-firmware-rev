// FUN_0c06f6c0 @ 0xc06f6c0  (thumb)

void FUN_0c06f6c0(int param_1,undefined4 *param_2)

{
  undefined4 *extraout_r1;
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)(param_1 + 4) & 0xfffffffc;
  if ((int)(*(uint *)(param_1 + 4) << 0x1f) < 0) {
    if (uVar1 < 8) {
      uVar1 = 0;
      FUN_0c064b8a(0x2c5e5a3a,0x62);
      param_2 = extraout_r1;
    }
    bVar2 = *(int *)*param_2 == -3;
  }
  else {
    bVar2 = *(int *)*param_2 == -4;
  }
  if (bVar2) {
    *(int *)param_2[1] = *(int *)param_2[1] + 1;
    *(uint *)(param_2[1] + 4) = *(int *)(param_2[1] + 4) + uVar1;
  }
  return;
}



// FUN_0c0ec0c0 @ 0xc0ec0c0  (FUN_0c3a2658)

void FUN_0c0ec0c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0xa0);
  if (*(uint *)(param_1 + 0x98) < uVar3) {
    iVar2 = func_0x0c0ebc64(param_1,*(undefined4 *)(param_1 + 0x90),*(uint *)(param_1 + 0x98),
                            param_4,param_4);
    if (iVar2 == 0) {
      iVar2 = func_0x0c0ebc64(param_1,*(undefined4 *)(param_1 + 0x94),
                              *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x98),
                              *(int *)(param_1 + 0x98),param_4);
    }
  }
  else {
    iVar2 = func_0x0c0ebc64(param_1,*(undefined4 *)(param_1 + 0x90),uVar3,param_4,param_4);
  }
  sVar1 = *(short *)(param_1 + 0x74);
  uVar3 = (int)*(short *)(param_1 + 0x70) + uVar3;
  *(short *)(param_1 + 0x70) = (short)uVar3 - sVar1 * (short)(uVar3 / (uint)(int)sVar1);
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  if (*(short *)(param_1 + 0x70) < *(short *)(param_1 + 0x72)) {
    if ((uint)((int)*(short *)(param_1 + 0x70) + ((int)sVar1 - (int)*(short *)(param_1 + 0x72))) <
        (uint)*(byte *)(param_1 + 0xac)) goto joined_r0x0c0ec14e;
  }
  else if ((uint)((int)*(short *)(param_1 + 0x70) - (int)*(short *)(param_1 + 0x72)) <
           (uint)*(byte *)(param_1 + 0xac)) goto joined_r0x0c0ec14e;
  func_0x0c0ebac0(param_1);
joined_r0x0c0ec14e:
  if (iVar2 != 0) {
    func_0x0c147aa0(0xffffffff,*(undefined4 *)(param_1 + 8),iVar2);
    return;
  }
  return;
}



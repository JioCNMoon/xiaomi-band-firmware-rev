// FUN_0c9fa13c @ 0xc9fa13c  (thumb)

uint FUN_0c9fa13c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint auStack_2c [5];
  undefined4 uStack_18;
  
  uVar4 = *(uint *)(param_1 + 0xac);
  uStack_18 = param_4;
  if (*(uint *)(param_1 + 0xa4) < uVar4) {
    auStack_2c[0] = FUN_0c9f9c44(param_1,*(undefined4 *)(param_1 + 0x9c));
    if (auStack_2c[0] == 0) {
      auStack_2c[0] =
           FUN_0c9f9c44(param_1,*(undefined4 *)(param_1 + 0xa0),
                        *(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa4));
    }
  }
  else {
    auStack_2c[0] = FUN_0c9f9c44(param_1,*(undefined4 *)(param_1 + 0x9c),uVar4);
  }
  sVar1 = *(short *)(param_1 + 0x80);
  uVar4 = (int)*(short *)(param_1 + 0x7c) + uVar4;
  uVar2 = uVar4 / (uint)(int)sVar1;
  *(short *)(param_1 + 0x7c) = (short)uVar4 - sVar1 * (short)uVar2;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  if (*(short *)(param_1 + 0x7c) < *(short *)(param_1 + 0x7e)) {
    if ((uint)((int)*(short *)(param_1 + 0x7c) + ((int)sVar1 - (int)*(short *)(param_1 + 0x7e))) <
        (uint)*(byte *)(param_1 + 0xb8)) goto joined_r0x0c9fa1ca;
  }
  else if ((uint)((int)*(short *)(param_1 + 0x7c) - (int)*(short *)(param_1 + 0x7e)) <
           (uint)*(byte *)(param_1 + 0xb8)) goto joined_r0x0c9fa1ca;
  uVar2 = FUN_0c9f94d0(param_1);
joined_r0x0c9fa1ca:
  if (auStack_2c[0] != 0) {
    if (auStack_2c[0] < 0x40) {
      auStack_2c[4] = *(undefined4 *)(iRam200b8060 + 0x34);
      auStack_2c[1] = 0;
      uStack_18 = 0;
      auStack_2c[2] = 4;
      auStack_2c[3] = 0;
      iVar3 = FUN_0ca6682c(*(undefined4 *)(param_1 + 8));
      if (iVar3 == 0) {
        uVar4 = 0xfffffffd;
      }
      else {
        uVar4 = FUN_0ca69888(iVar3,auStack_2c);
        FUN_0ca668c4(iVar3);
      }
    }
    else {
      uVar4 = 0xffffffea;
    }
    return uVar4;
  }
  return uVar2;
}



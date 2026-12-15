// FUN_0c88997c @ 0xc88997c  (thumb)

void FUN_0c88997c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((((param_2[2] != 0) && (param_2[3] != 0)) && (param_2[1] != 0)) && (param_2[5] != 0)) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *(undefined4 *)(param_1 + 0x7c) = *param_2;
    *(undefined4 *)(param_1 + 0x80) = uVar2;
    *(undefined4 *)(param_1 + 0x84) = uVar3;
    *(undefined4 *)(param_1 + 0x88) = uVar4;
    uVar2 = param_2[5];
    uVar3 = param_2[6];
    uVar4 = param_2[7];
    *(undefined4 *)(param_1 + 0x8c) = param_2[4];
    *(undefined4 *)(param_1 + 0x90) = uVar2;
    *(undefined4 *)(param_1 + 0x94) = uVar3;
    *(undefined4 *)(param_1 + 0x98) = uVar4;
    uVar2 = param_2[9];
    *(undefined4 *)(param_1 + 0x9c) = param_2[8];
    *(undefined4 *)(param_1 + 0xa0) = uVar2;
    return;
  }
  iVar1 = FUN_0ca3dfe4(0x2ccc19f4,0x132,0);
  *(byte *)(iVar1 + 0xd9) = *(byte *)(iVar1 + 0xd9) | 0x10;
  return;
}



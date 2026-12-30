// FUN_0c0b318c @ 0xc0b318c  (thumb)

void FUN_0c0b318c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  *(undefined4 *)(param_2 + 0x3c) = 100;
  bVar1 = *(byte *)(param_2 + 0x78) & 0xfc;
  *(byte *)(param_2 + 0x78) = bVar1;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(int *)(param_2 + 0x58) = param_2;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 100) = 0xffffffff;
  *(int *)(param_2 + 0x68) = param_2;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined1 *)(param_2 + 0x54) = 0;
  FUN_0c0760c4(param_2,8,100,bVar1,param_4);
  FUN_0c0760c4(param_2,0x10);
  if (*(uint *)(param_2 + 0x34) != 0) {
    uVar3 = *(uint *)(param_2 + 0x38);
    if ((int)*(uint *)(param_2 + 0x38) < (int)*(uint *)(param_2 + 0x40)) {
      uVar3 = *(uint *)(param_2 + 0x40);
    }
    uVar2 = *(uint *)(param_2 + 0x3c) & (int)*(uint *)(param_2 + 0x3c) >> 0x1f;
    if ((int)uVar3 < (int)uVar2) {
      uVar3 = uVar2;
    }
    if (*(uint *)(param_2 + 0x34) != uVar3) {
      FUN_0c0a7210(param_2 + 0x58,0);
      *(undefined4 *)(param_2 + 100) = 0xffffffff;
      *(uint *)(param_2 + 0x34) = uVar3;
      FUN_0c078744(param_2);
      FUN_0c0a7210(param_2 + 0x58,0);
      *(int *)(param_2 + 0x58) = param_2;
      *(undefined4 *)(param_2 + 0x5c) = 0;
      *(undefined4 *)(param_2 + 0x60) = 0;
      *(undefined4 *)(param_2 + 100) = 0xffffffff;
    }
  }
  return;
}



// FUN_0c5aaaac @ 0xc5aaaac  (thumb)

void FUN_0c5aaaac(int param_1,int param_2)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_2 + 0x18);
  if (0xfe < uVar3) {
    uVar3 = 0xff;
  }
  uVar2 = (undefined2)uVar3;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x40) = *(undefined4 *)(param_2 + 0xc);
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x44) = uVar2;
  *(int *)(*(int *)(param_1 + 0x10) + 0x90) =
       *(int *)(*(int *)(param_1 + 0x10) + 0x40) - *(int *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x24) < uVar3) {
    *(uint *)(param_1 + 0x24) = uVar3;
  }
  sVar1 = *(short *)(param_2 + 8);
  if (sVar1 != 0xb) {
    if (sVar1 == 0xd) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x30) = *(undefined4 *)(param_2 + 0xc);
      *(char *)(*(int *)(param_1 + 8) + 0x34) = (char)uVar3;
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x98) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xa0) = *(undefined4 *)(param_1 + 0x24);
    }
    else if (sVar1 == 0xe) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x30) = *(undefined4 *)(param_2 + 0xc);
      *(undefined2 *)(*(int *)(param_1 + 8) + 0x34) = uVar2;
      *(short *)(*(int *)(param_1 + 8) + 0x36) = (short)*(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x98) = *(undefined4 *)(param_2 + 0xc);
      *(short *)(*(int *)(param_1 + 0xc) + 0xaa) = (short)*(undefined4 *)(param_2 + 0x14);
      *(short *)(*(int *)(param_1 + 0xc) + 0x9e) = (short)*(undefined4 *)(param_1 + 0x24);
      return;
    }
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10) = *(undefined4 *)(param_2 + 0xc);
  *(char *)(*(int *)(param_1 + 0x10) + 0x14) = (char)uVar3;
  *(undefined4 *)(*(int *)(param_1 + 8) + 8) = *(undefined4 *)(param_2 + 0xc);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x20) = uVar2;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c) = *(undefined4 *)(param_2 + 0xc);
  *(short *)(*(int *)(param_1 + 0xc) + 0x20) = (short)*(undefined4 *)(param_1 + 0x24);
  return;
}



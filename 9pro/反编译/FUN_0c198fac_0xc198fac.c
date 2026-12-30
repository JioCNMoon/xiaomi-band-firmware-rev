// FUN_0c198fac @ 0xc198fac  (thumb)

void FUN_0c198fac(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_2 + 0x18);
  if (0xfe < uVar2) {
    uVar2 = 0xff;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x50) = *(undefined4 *)(param_2 + 0xc);
  *(uint *)(*(int *)(param_1 + 0x10) + 0x54) = uVar2;
  *(int *)(*(int *)(param_1 + 0x10) + 0x8c) =
       *(int *)(*(int *)(param_1 + 0x10) + 0x50) - *(int *)(param_1 + 0x24);
  if (*(uint *)(param_1 + 0x28) < uVar2) {
    *(uint *)(param_1 + 0x28) = uVar2;
  }
  sVar1 = *(short *)(param_2 + 8);
  if (sVar1 == 0xb) {
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18) = *(undefined4 *)(param_2 + 0xc);
    *(uint *)(*(int *)(param_1 + 0x10) + 0x1c) = uVar2;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c) = *(undefined4 *)(param_2 + 0xc);
    *(short *)(*(int *)(param_1 + 8) + 0x24) = (short)uVar2;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc4) = *(undefined4 *)(param_1 + 0x28);
    FUN_0c06b0e8(7,0x2c674e43,0x2c674d55,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0),
                 *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc4));
  }
  else {
    if (sVar1 == 0xd) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c) = *(undefined4 *)(param_2 + 0xc);
      *(char *)(*(int *)(param_1 + 8) + 0x30) = (char)uVar2;
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0) = *(undefined4 *)(param_2 + 0xc);
    }
    else {
      if (sVar1 != 0xe) {
        return;
      }
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c) = *(undefined4 *)(param_2 + 0xc);
      *(uint *)(*(int *)(param_1 + 8) + 0x30) = uVar2;
      *(short *)(*(int *)(param_1 + 8) + 0x34) = (short)*(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0) = *(undefined4 *)(param_2 + 0xc);
      *(short *)(*(int *)(param_1 + 0xc) + 0xe0) = (short)*(undefined4 *)(param_2 + 0x14);
    }
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 200) = *(undefined4 *)(param_1 + 0x28);
  }
  return;
}



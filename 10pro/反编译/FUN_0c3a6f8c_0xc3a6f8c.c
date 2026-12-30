// FUN_0c3a6f8c @ 0xc3a6f8c  (thumb)

void FUN_0c3a6f8c(int param_1,int param_2)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_2 + 0x18);
  if (0xfe < uVar3) {
    uVar3 = 0xff;
  }
  uVar2 = (undefined2)uVar3;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x48) = *(undefined4 *)(param_2 + 0xc);
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x4c) = uVar2;
  *(int *)(*(int *)(param_1 + 0x10) + 0xa0) =
       *(int *)(*(int *)(param_1 + 0x10) + 0x48) - *(int *)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x24) < uVar3) {
    *(uint *)(param_1 + 0x24) = uVar3;
  }
  sVar1 = *(short *)(param_2 + 8);
  if (sVar1 == 0xb) {
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14) = *(undefined4 *)(param_2 + 0xc);
    *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x18) = uVar2;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x34) = *(undefined4 *)(param_2 + 0xc);
    *(undefined2 *)(*(int *)(param_1 + 8) + 0x24) = uVar2;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 200) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xcc) = *(undefined4 *)(param_1 + 0x24);
    FUN_0c130d20(7,0x2cb78f7c,0x2cb78308,*(undefined4 *)(*(int *)(param_1 + 0xc) + 200),
                 *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xcc));
    return;
  }
  if (sVar1 == 0xd) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x34) = *(undefined4 *)(param_2 + 0xc);
    *(char *)(*(int *)(param_1 + 8) + 0x38) = (char)uVar3;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 200) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xd0) = *(undefined4 *)(param_1 + 0x24);
    return;
  }
  if (sVar1 != 0xe) {
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x34) = *(undefined4 *)(param_2 + 0xc);
  *(uint *)(*(int *)(param_1 + 8) + 0x38) = uVar3;
  *(short *)(*(int *)(param_1 + 8) + 0x3c) = (short)*(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 200) = *(undefined4 *)(param_2 + 0xc);
  *(short *)(*(int *)(param_1 + 0xc) + 0xda) = (short)*(undefined4 *)(param_2 + 0x14);
  *(short *)(*(int *)(param_1 + 0xc) + 0xce) = (short)*(undefined4 *)(param_1 + 0x24);
  FUN_0c130d20(6,0x2cb78f90,0x2cb78308,*(undefined4 *)(*(int *)(param_1 + 8) + 0x34),
               *(undefined4 *)(*(int *)(param_1 + 0xc) + 200));
  return;
}



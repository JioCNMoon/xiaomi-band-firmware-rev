// FUN_0c3bfe44 @ 0xc3bfe44  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bfe44(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x69) << 0x1f)) {
    FUN_0c1d97ec(2,0x2c6c54a5,0x336,0x2c74e5b7,0x2c74e0f1);
    return;
  }
  iVar1 = FUN_0c3bca7c(param_1,*(undefined4 *)(param_1 + 0x4c));
  if ((*(char *)(param_1 + 0x5b) == '\x01') && (*(short *)(param_1 + 0x5c) == 2)) {
    if (iVar1 != 0) goto LAB_0c3bfeba;
    uVar2 = FUN_0c3bed7c(param_1,0);
    uVar3 = FUN_0c3bed7c(param_1,0xffffffff);
    FUN_0c3bd224(uVar2,uVar3);
    iVar1 = FUN_0c3bca7c(param_1,*(undefined4 *)(param_1 + 0x4c));
  }
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,_FUN_0c3bff1c,0x2c69546b,0x2c74e3c5);
    return;
  }
LAB_0c3bfeba:
  if (param_2 == 0) {
    *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) | 8;
    FUN_0c1c2c40(iVar1,0);
    *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) & 0xe7 | 0x10;
    FUN_0c1c0ad4(param_1,9,0);
    FUN_0c1c0ad4(param_1,10,0);
    *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) & 0xef;
  }
  else {
    FUN_0c1c2c40(iVar1,param_2);
  }
  return;
}



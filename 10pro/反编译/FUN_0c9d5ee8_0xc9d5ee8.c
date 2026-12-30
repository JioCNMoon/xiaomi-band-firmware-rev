// FUN_0c9d5ee8 @ 0xc9d5ee8  (thumb)

int FUN_0c9d5ee8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb357c,0x2cb8991c,0x2cdbf134,param_4);
    return 0;
  }
  if (-1 < *(char *)(param_1 + 0x45)) {
    return param_1 + 8;
  }
  uVar1 = codePointAt();
  iVar2 = FUN_0c9d575c(*(undefined4 *)(param_1 + 8),uVar1);
  return iVar2;
}



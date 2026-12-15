// FUN_0c793e9c @ 0xc793e9c  (thumb)

void FUN_0c793e9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 short param_5)

{
  int iVar1;
  
  if (param_5 != 0) {
    FUN_0c793d9c(0x2cc9583c,0x2cc8c294,param_1,4,param_2,param_3,param_4,param_5);
    return;
  }
  iVar1 = FUN_0ca4ea60(param_1,0x2cc9582c);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + -1) = 0;
    FUN_0c793d9c(0x2cc9583c,0x2cc8c294,param_1,3,param_2,param_3,param_4);
    *(undefined1 *)(iVar1 + -1) = 0x2c;
    return;
  }
  FUN_0c793d9c(0x2cc9583c,0x2cc8c294,param_1,3,param_2,param_3,param_4);
  return;
}



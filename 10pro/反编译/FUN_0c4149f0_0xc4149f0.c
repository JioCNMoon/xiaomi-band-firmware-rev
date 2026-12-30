// FUN_0c4149f0 @ 0xc4149f0  (thumb)

void FUN_0c4149f0(int param_1,undefined4 param_2,char *param_3,char param_4)

{
  int iVar1;
  
  *param_3 = param_4;
  if (param_4 != '\0') {
    return;
  }
  iVar1 = FUN_0c9d9928(param_1 + 0x130000);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cb8dd1c,0x2cb8dd08,0x2cd1c0dc);
  }
  else {
    FUN_0c9d9c70(0x130001,10);
  }
  uRam2010ddb8 = func_0x0c4c7ed0(&UNK_0c4d4891,0x370,0);
  func_0x0c4c7a28(uRam2010ddb8,1);
  return;
}



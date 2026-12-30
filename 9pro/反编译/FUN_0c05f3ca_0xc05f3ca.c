// FUN_0c05f3ca @ 0xc05f3ca  (thumb)

void FUN_0c05f3ca(undefined4 param_1,undefined4 param_2,byte param_3,byte param_4)

{
  int iVar1;
  byte abStack_21 [5];
  
  iVar1 = FUN_0c05f33c(param_1,param_2,abStack_21);
  if (-1 < iVar1) {
    abStack_21[0] = param_3 & abStack_21[0] | param_4 & ~param_3;
    SeApi_WiredEnable(param_1,param_2);
  }
  return;
}



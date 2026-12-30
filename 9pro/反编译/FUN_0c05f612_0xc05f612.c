// FUN_0c05f612 @ 0xc05f612  (thumb)

void FUN_0c05f612(undefined4 param_1,undefined4 param_2,byte param_3,byte param_4)

{
  int iVar1;
  byte abStack_21 [5];
  
  iVar1 = FUN_0c05f528(param_1,param_2,abStack_21,1);
  if (-1 < iVar1) {
    abStack_21[0] = param_3 & abStack_21[0] | param_4 & ~param_3;
    FUN_0c05f5fc(param_1,param_2);
  }
  return;
}



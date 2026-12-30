// FUN_0c38629c @ 0xc38629c  (thumb)

void FUN_0c38629c(undefined4 param_1,int param_2)

{
  int iVar1;
  byte bStack_11;
  
  bStack_11 = *(byte *)(param_2 + 8) & 0x7f;
  iVar1 = FUN_0c386278(param_1,0x200d5c10,&bStack_11,param_2);
  if ((iVar1 == 0) && (bStack_11 - 9 < 3)) {
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 4;
  }
  else {
    FUN_0c38dfd0(param_1,param_2);
  }
  return;
}



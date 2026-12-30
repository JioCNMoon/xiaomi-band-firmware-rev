// FUN_0c70ec84 @ 0xc70ec84  (thumb)

void FUN_0c70ec84(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_20 [32];
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = FUN_0c70d2d4(auStack_20,param_1,param_2);
  while (iVar1 != 0) {
    FUN_0c70d61c(auStack_20);
    iVar1 = FUN_0c70d2f8(auStack_20);
  }
  return;
}



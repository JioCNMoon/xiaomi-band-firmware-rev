// FUN_0c2f7934 @ 0xc2f7934  (thumb)

undefined4 FUN_0c2f7934(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c130c48(param_1,param_2,0x40);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c130ab8(param_1,param_2,0x41);
  if (*(char *)(param_1 + 0x41) == '\0') {
    FUN_0c130ab8(param_1 + 0x41,param_2);
  }
  return 1;
}



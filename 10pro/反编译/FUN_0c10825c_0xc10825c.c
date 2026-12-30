// FUN_0c10825c @ 0xc10825c  (thumb)

undefined4 FUN_0c10825c(int param_1)

{
  int iVar1;
  
  iVar1 = screen_init(0x208);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x14) = iVar1;
    return 0;
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccbf830);
  return 0xfffffff4;
}



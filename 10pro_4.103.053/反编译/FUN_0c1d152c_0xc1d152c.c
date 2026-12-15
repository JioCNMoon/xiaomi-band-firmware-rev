// FUN_0c1d152c @ 0xc1d152c  (thumb)

undefined4 FUN_0c1d152c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char acStack_1c [12];
  
  if (*(int *)(param_1 + 0x2c8) < 0) {
    FUN_0ca4ef40(3,0,0x2cbc791c,0x2cd77a14);
  }
  else {
    acStack_1c[0] = (char)param_2 + '\x05';
    iVar1 = FUN_0ca27b7c(*(int *)(param_1 + 0x2c8),0xe08,acStack_1c);
    if (-1 < iVar1) {
      if ((*(int *)(param_1 + 0x26c) != 0) && (param_2 != 0)) {
        FUN_0c1d10f4();
      }
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cbc78e4,0x2cd77a14,*puVar2);
  }
  return 0xffffffff;
}



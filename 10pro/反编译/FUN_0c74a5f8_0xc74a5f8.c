// FUN_0c74a5f8 @ 0xc74a5f8  (thumb)

void FUN_0c74a5f8(undefined4 param_1)

{
  int iVar1;
  
  FUN_0c72a26c(0x18,0x2cd9fbf0);
  FUN_0c74a554();
  FUN_0c72a26c(0x18,0x2cd9fb20);
  FUN_0c780c98(uRam2013bd98);
  for (iVar1 = *(int *)(iRam2013c110 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
    reset_setting(iVar1 + 0xc);
  }
  reset_setting(iRam2013c110 + 8);
  FUN_0c780ca8(uRam2013bd98);
  FUN_0c72a308(0x18,0x2cd9fb20);
  status_init(iRam2013c110);
  iRam2013c110 = 0;
  FUN_0c72b5c8(param_1);
  uRam2013c10c = 0;
  FUN_0c72a308(0x18,0x2cd9fbf0);
  return;
}



// FUN_0c3186cc @ 0xc3186cc  (FUN_0c3a2658)

int FUN_0c3186cc(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0xe50;
  iVar1 = gatts_attr_table_removed_callback(0x2cb5e2dc,iVar2);
  if (0 < iVar1) {
    iVar1 = gatts_attr_table_removed_callback(0x2cb5e2e4,param_1 + 0xf50);
    if (0 < iVar1) {
      func_0x0c130d20(6,0x2cb5e38c,0x2cd01264,0x1b2,iVar2,param_1 + 0xf50);
      return 0;
    }
  }
  func_0x0c4c8980(iVar2,0,0x200);
  iVar1 = func_0x0c318024(param_1);
  if (-1 < iVar1) {
    return iVar1;
  }
  func_0x0c130d20(3,0x2cb5e3b0,0x2cd01264,0x1b9);
  return iVar1;
}



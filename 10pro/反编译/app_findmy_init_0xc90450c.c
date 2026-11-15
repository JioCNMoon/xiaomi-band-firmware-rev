// app_findmy_init @ 0xc90450c  (FUN_0c3a2658)

int app_findmy_init(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    func_0x0c8cb8d4(param_1,0);
    func_0x0ca00250(*(undefined4 *)(param_1 + 0x14),3);
    iVar1 = func_0x0c8c91e4(param_1);
    if (iVar1 == 0) {
      func_0x0ca000c0(*(undefined4 *)(param_1 + 0x14),0x10);
      return 0;
    }
  }
  else {
    iVar1 = 3;
  }
  return iVar1;
}



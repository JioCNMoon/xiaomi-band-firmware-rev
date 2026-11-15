// process_data @ 0xc061988  (thumb)

int process_data(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char acStack_19 [5];
  
  iVar1 = FUN_0c06194c(param_1,0);
  if (-1 < iVar1) {
    iVar1 = 0x28;
    do {
      iVar2 = FUN_0c05f528(param_1,0xf,acStack_19,1);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (-1 < acStack_19[0]) {
        func_0x0c06b0e8(6,0x2c5e1f9c,acStack_19[0]);
        return 0;
      }
      func_0x0c06b0e8(6,0x2c5e1fc7,acStack_19[0]);
      func_0x0c06e82c(2000);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = 0;
  }
  return iVar1;
}



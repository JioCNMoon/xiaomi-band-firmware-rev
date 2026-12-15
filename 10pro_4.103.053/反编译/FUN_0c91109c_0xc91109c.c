// FUN_0c91109c @ 0xc91109c  (thumb)

void FUN_0c91109c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_48;
  undefined1 auStack_44 [16];
  undefined1 uStack_34;
  
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_34 = 1;
  uStack_48 = param_1;
  if (cRam2011a9b8 == '\0') {
    FUN_0c8d9fe4(0xc90f7c9);
    FUN_0c2809d0(uRam200fdf10,0x2011a958);
    cRam2011a9b8 = '\x01';
  }
  iVar1 = FUN_0c90f574(0);
  func_0x0c5966b0(iVar1,0);
  if (param_2 == 0) {
    param_2 = 1000;
  }
  *(undefined4 *)(iVar1 + 0x68) = 0xc911001;
  *(undefined4 **)(iVar1 + 0x6c) = &uStack_48;
  *(undefined2 *)(iVar1 + 0x70) = 0;
  *(int *)(iVar1 + 100) = param_2;
  FUN_0c9107e8(iVar1,&uStack_48);
  FUN_0c90f850(iVar1);
  return;
}



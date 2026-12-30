// FUN_0c515c34 @ 0xc515c34  (thumb)

void FUN_0c515c34(undefined1 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack_c9;
  undefined1 auStack_c8 [184];
  
  uStack_c9 = param_1;
  FUN_0c130d20(6,0x2cbc3cbc,0x2cbc3ca4,0x2cd2d19c);
  uVar1 = FUN_0c9aeddc();
  FUN_0c130d20(6,0x2cbc3bb0,0x2cbc3b78,0x2cd2d19c,uVar1);
  iVar2 = FUN_0c9aeddc();
  if (iVar2 == 0) {
    iVar2 = func_0x0c4c8478(0,1);
    if (iVar2 != 0) {
      func_0x0c4c89d0(iVar2,&uStack_c9,1);
      func_0x0c4c8980(auStack_c8,0,0xb8);
      FUN_0c9d989c(auStack_c8,0x220010);
      FUN_0c9d987c(auStack_c8,3);
      FUN_0c9d986c(auStack_c8,iVar2);
      FUN_0c9d8e34(auStack_c8,1);
      FUN_0c9d8db4(auStack_c8,0);
      FUN_0c9d8dec(auStack_c8,1);
      FUN_0c9d8dcc(auStack_c8,0xffffffff);
      FUN_0c9d8d44(auStack_c8,&UNK_0c5d5ad5);
      FUN_0c9d8d54(auStack_c8,&UNK_0c5d5d35);
      FUN_0c9d8cfc(auStack_c8,0);
      FUN_0c9d8e7c(auStack_c8);
      return;
    }
    FUN_0c130d20(3,0x2cbc3cec,0x2cbc3ca4,0x2cd2d19c,uVar1);
  }
  return;
}



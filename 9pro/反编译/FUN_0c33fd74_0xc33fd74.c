// FUN_0c33fd74 @ 0xc33fd74  (thumb)

undefined4 FUN_0c33fd74(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam200d54a8 == '\0') {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c06b56e(0x200d54c4);
    iVar1 = FUN_0c33e1e0(param_2);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      FUN_0c323e48((param_2 & 0x1f) * 2 + 1,&UNK_0c3a415d,0);
      FUN_0c3391b8(iVar1);
      uVar2 = 0;
    }
    FUN_0c03cc28(0x200d54c4);
  }
  return uVar2;
}



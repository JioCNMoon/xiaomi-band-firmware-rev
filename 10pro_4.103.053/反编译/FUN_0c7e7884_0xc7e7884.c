// FUN_0c7e7884 @ 0xc7e7884  (thumb)

void FUN_0c7e7884(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_38 [4];
  undefined *puStack_34;
  undefined *puStack_24;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 7) {
    return;
  }
  uVar2 = func_0x0c5971f8(param_1);
  iVar1 = func_0x0c596728(uVar2,1);
  iVar3 = FUN_0c8f3078();
  if (iVar3 == 0) {
    if (iVar1 != 0) {
      FUN_0c5f7a48(puRam201122e8[1],0);
      func_0x0c596e18(auStack_38,0,0x20);
      puStack_24 = &UNK_0c7e7e5d;
      puStack_34 = &UNK_0c7e7ea5;
      iVar1 = FUN_0c5f91d0(*puRam201122e8,0x200e76f0);
      uVar2 = FUN_0ca41974(0x2cc86348);
      FUN_0c5f9294(iVar1,1,0,uVar2,0,auStack_38,2);
      iVar1 = *(int *)(iVar1 + 0xa0);
      if (iVar1 == 0) {
        return;
      }
      func_0x0c5964c0(iVar1,0x144);
      uVar2 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(iVar1,uVar2,0);
      return;
    }
  }
  else if (iVar1 != 0) {
    (*(code *)0x1c029429)(uVar2,1);
    return;
  }
  if ((puRam201122e8 != (undefined4 *)0x0) && (iVar1 = puRam201122e8[5], iVar1 != 0)) {
    (**(code **)(iVar1 + 0x14))(iVar1,0);
  }
  FUN_0ca4ef40(6,0,0x2cca4ab4,0x2cc966e4,0x2cde79b4);
  return;
}



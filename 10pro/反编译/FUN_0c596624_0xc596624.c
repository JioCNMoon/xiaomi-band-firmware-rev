// FUN_0c596624 @ 0xc596624  (thumb)

void FUN_0c596624(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined *puStack_2c;
  undefined4 uStack_24;
  
  uVar1 = func_0x0c4c8ce8();
  uVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c8210(param_1);
  if (iVar3 == 0x1e) {
    iVar3 = func_0x0c4c8938(uVar1,1);
    if (iVar3 != 0) {
      FUN_0c5958f0(1);
      return;
    }
    uVar1 = defineProperties(uRam2011eb64,uRam2011eb60);
    func_0x0c4c8980(auStack_3c,0,0x24);
    puStack_40 = &UNK_0c6566e1;
    puStack_2c = &UNK_0c6566b9;
    uStack_38 = uVar2;
    uStack_24 = uVar2;
    uVar2 = FUN_0c125c38(0x2cbe3678);
    FUN_0c40a130(uVar1,5,0,uVar2,0,&puStack_40,2);
  }
  return;
}



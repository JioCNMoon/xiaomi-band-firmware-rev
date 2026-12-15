// FUN_0c855490 @ 0xc855490  (thumb)

void FUN_0c855490(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_10;
  
  if (param_2 != 0x12) {
    return;
  }
  if ((puRam20116600 != (undefined4 *)0x0) && (*(char *)(puRam20116600 + 2) != '\0')) {
    uStack_10 = param_4;
    func_0x0c5972e8(*puRam20116600);
    uVar1 = FUN_0c889960(*puRam20116600);
    uVar2 = FUN_0ca41974(0x2ccbd428);
    uVar2 = FUN_0c889fb8(uVar1,uVar2,1,0,0);
    FUN_0c5f9860(uVar2,0xffffff);
    func_0x0c596f00(uVar1,8,0);
    func_0x0c596e18(auStack_38,0,0x28);
    uStack_34 = 0xc8552b1;
    puStack_30 = &UNK_0c855659;
    uStack_24 = 0xc855285;
    puStack_2c = &UNK_0c85588d;
    FUN_0c88997c(uVar1,auStack_38);
    func_0x0c596078(uVar1,0xc);
    func_0x0c5964b8(uVar1,0x1000);
    FUN_0c88b598(uVar1,0);
    func_0x0c596568(uVar1,0x44,0);
    func_0x0c595d88(uVar1,0x38,0);
    FUN_0c8899d8(uVar1);
    return;
  }
  return;
}



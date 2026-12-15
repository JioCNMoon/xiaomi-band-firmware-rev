// FUN_0c6b3bb0 @ 0xc6b3bb0  (thumb)

void FUN_0c6b3bb0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 != 0x12) {
    return;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x44);
  if (puVar3 != (undefined4 *)0x0) {
    func_0x0c5972e8(*puVar3);
    uVar2 = *puVar3;
    uStack_2c = 0xc6b35e5;
    uStack_28 = 0xc6b35e5;
    uStack_24 = 0xc6b35e5;
    uStack_3c = 0xc6b3571;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_38 = 0xc6b3619;
    puStack_34 = &UNK_0c6b3bd5;
    uStack_30 = 0;
    puStack_40 = puVar3;
    uVar1 = FUN_0c889960();
    FUN_0c88997c(uVar1,&puStack_40);
    func_0x0c596f00(uVar1,8,0);
    func_0x0c596078(uVar1,0xc);
    FUN_0c88b598(uVar1,0);
    func_0x0c5964b8(uVar1,0x1000);
    func_0x0c595d88(uVar1,0x20,0);
    FUN_0c8899d8(uVar1);
    uVar1 = FUN_0ca41974(0x2cc6977c);
    FUN_0c5f96d8(uVar2,uVar1,1,0,0);
    return;
  }
  return;
}



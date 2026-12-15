// FUN_0c6a466c @ 0xc6a466c  (thumb)

void FUN_0c6a466c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam20108ba8 == 0) {
    uVar1 = 0x2cc52434;
  }
  else if (*(int *)(iRam20108ba8 + 0x54) == 0) {
    uVar1 = 0x2cc6581c;
  }
  else {
    uVar1 = func_0x0c5971f8();
    uVar2 = func_0x0c597298();
    *(undefined1 *)(iRam20108ba8 + 0x68) = 1;
    iVar3 = func_0x0c596728(uVar1,1);
    if (iVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6a46b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam20108ba8 + 0x54) + 0x14))(*(int *)(iRam20108ba8 + 0x54),0);
      return;
    }
    FUN_0c5f7a48(uVar2,0);
    iVar3 = FUN_0c5f91d0(*(undefined4 *)(iRam20108ba8 + 0x60),*(undefined4 *)(iRam20108ba8 + 100));
    if (iVar3 != 0) {
      puStack_34 = &UNK_0c6a4b09;
      puStack_24 = &UNK_0c6a4a99;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_20 = 0;
      uStack_2c = uVar2;
      uStack_1c = uVar2;
      uVar1 = FUN_0ca41974(0x2cc661a8);
      FUN_0c5f9294(iVar3,1,0,uVar1,0,&uStack_38,2);
      return;
    }
    uVar1 = 0x2cc44ef8;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf7f0,uVar1);
  return;
}



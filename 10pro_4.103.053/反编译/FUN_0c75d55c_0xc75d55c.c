// FUN_0c75d55c @ 0xc75d55c  (thumb)

void FUN_0c75d55c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  
  if (puRam2010d848 == (undefined4 *)0x0) {
    uVar4 = 0x2cddb2e0;
LAB_0c75d65a:
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar4,0x2cc8a078,0x2cc52434);
    return;
  }
  iVar1 = func_0x0c597408();
  iVar2 = func_0x0c5971f8(param_1);
  if ((iVar1 < 1) || (iVar3 = FUN_0c5f7a38(puRam2010d848[5]), iVar2 == iVar3)) {
                    /* WARNING: Could not recover jumptable at 0x0c75d624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(puRam2010d848[8] + 0x20))(puRam2010d848[8],6);
    return;
  }
  if (iVar1 != 1) {
    FUN_0c5f7a38(puRam2010d848[6]);
  }
  (**(code **)(puRam2010d848[8] + 0x2c))();
  iVar1 = func_0x0c596428(*(undefined4 *)puRam2010d848[9]);
  if (iVar1 == 9) {
    puStack_34 = (undefined *)0x0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_38 = 0xe;
    uStack_28 = 0;
    iVar1 = FUN_0c8fd170(&uStack_38);
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cc8a0a8,0x2cc87ddc,0x2cddb2e0,0xe);
    }
  }
  else {
    if (puRam2010d848 == (undefined4 *)0x0) {
      uVar4 = 0x2cddb2cc;
      goto LAB_0c75d65a;
    }
    func_0x0c596cf0(*puRam2010d848,1);
    func_0x0c5964b8(puRam2010d848[1],1);
    func_0x0c596e18(&uStack_38,0,0x20);
    puStack_24 = &UNK_0c75d6b1;
    puStack_34 = &UNK_0c75d7b9;
    uVar4 = FUN_0c5f91d0(puRam2010d848[1],0x200e2858);
    uVar5 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar4,uVar5,0xb0000);
    uVar5 = FUN_0ca41974(0x2cc8a090);
    FUN_0c5f9294(uVar4,1,0,uVar5,0,&uStack_38,2);
  }
  return;
}



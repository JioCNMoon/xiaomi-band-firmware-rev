// FUN_0c740734 @ 0xc740734  (thumb)

void FUN_0c740734(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2cc86544,0x2cc87ddc,0x2cdd9258);
  if (*piRam2010cc90 != 0) {
    piVar3 = (int *)*piRam200e02f0;
    piVar2 = piRam200e02f0;
    while( true ) {
      piVar1 = piVar3;
      if (piVar2 == (int *)0x200e02f0) {
        FUN_0ca4ef40(3,0,0x2cc86814,0x2cc87ddc,0x2cdd9258);
        return;
      }
      if (*(char *)(piVar2 + 2) == '\x01') break;
      piVar3 = (int *)*piVar1;
      piVar2 = piVar1;
    }
    uVar4 = FUN_0ca41974(0x2cc86830);
    iVar5 = FUN_0ca46938(0,0,uVar4,(int)piVar2 + 0xf);
    uVar4 = FUN_0ca57fd4(iVar5 + 1);
    uVar6 = FUN_0ca41974(0x2cc86830);
    FUN_0ca46938(uVar4,iVar5 + 1,uVar6,(int)piVar2 + 0xf);
    FUN_0c72cf30(piRam2010cc90 + 1);
    piVar3 = piRam2010cc90;
    iVar5 = FUN_0c89e6c8(*piRam2010cc90);
    piVar3[1] = iVar5;
    func_0x0c596cf0(uRam2010cc94,1);
    func_0x0c596cf0(piRam2010cc90[2],1);
    func_0x0c5964b8(piRam2010cc90[1],1);
    iVar5 = FUN_0c5f9170(piRam2010cc90[1],0x200e0248);
    uStack_30 = 0;
    puStack_2c = (undefined *)0x0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_30 = FUN_0ca41974(0x2cc86844);
    piRam2010cc90[5] = (int)piVar2;
    puStack_2c = &UNK_0c7414a1;
    uVar6 = FUN_0ca41974(uRam2cdc3da0);
    FUN_0c5f9294(iVar5,0,0x2cc4cdd0,uVar6,uVar4,&uStack_30,1);
    uVar6 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(iVar5,uVar6,0xa0000);
    uVar6 = FUN_0c909348(0x20119f68);
    func_0x0c595d58(iVar5,uVar6,0xb0000);
    func_0x0c596ac8(*(undefined4 *)(iVar5 + 0xb8),*(undefined4 *)(iVar5 + 0x94),0xe,0,0xe);
    FUN_0ca57f88(uVar4);
    *(undefined1 *)(piRam2010cc90 + 6) = 1;
  }
  return;
}



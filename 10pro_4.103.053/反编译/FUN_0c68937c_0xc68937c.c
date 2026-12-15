// FUN_0c68937c @ 0xc68937c  (thumb)

undefined4 FUN_0c68937c(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_28;
  undefined *puStack_24;
  
  if (((piRam201081f0 == (int *)0x0) || (iVar3 = *piRam201081f0, iVar3 == 0)) || (param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc5aa1c,0x2cc606bc,0x2cdce224);
  }
  else {
    piVar2 = piRam201081f0;
    if (*(int *)(iVar3 + 0x40) != 0) {
      func_0x0c597748();
      piVar2 = piRam201081f0;
      *(undefined4 *)(*piRam201081f0 + 0x40) = 0;
      iVar3 = *piVar2;
    }
    uVar1 = FUN_0c5f91d0(piVar2[1],piVar2[2]);
    piVar2 = piRam201081f0;
    *(undefined4 *)(iVar3 + 0x40) = uVar1;
    if (*(int *)(*piVar2 + 0x40) != 0) {
      func_0x0c596e18(&uStack_38,0,0x20);
      uStack_38 = FUN_0ca41974(uRam2cdcb9fc);
      puStack_34 = &UNK_0c689afd;
      uStack_28 = FUN_0ca41974(uRam2cdc3e10);
      puStack_24 = &UNK_0c6894c5;
      uVar4 = *(undefined4 *)(*piRam201081f0 + 0x40);
      uVar1 = FUN_0ca41974(uRam2cdcb9ec);
      FUN_0c5f9294(uVar4,0,0x2cc49d10,uVar1,param_1,&uStack_38,2);
      func_0x0c596078(*(undefined4 *)(*piRam201081f0 + 0x40),0xc);
      iVar3 = *(int *)(*(int *)(*piRam201081f0 + 0x40) + 0xb8);
      if (iVar3 != 0) {
        func_0x0c5964d0(iVar3,0x4788ff,0);
      }
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_3c = 0;
      uStack_40 = 0x2cbf83b4;
      FUN_0c8fb0e8(&uStack_4c);
      return *(undefined4 *)(*piRam201081f0 + 0x40);
    }
    FUN_0ca4ef40(3,0,0x2cc5aa4c,0x2cc606bc,0x2cdce224);
  }
  return 0;
}



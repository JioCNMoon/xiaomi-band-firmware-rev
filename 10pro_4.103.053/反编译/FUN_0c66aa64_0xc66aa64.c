// FUN_0c66aa64 @ 0xc66aa64  (thumb)

undefined4 FUN_0c66aa64(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_28;
  undefined *puStack_24;
  
  if (((piRam2010702c == (int *)0x0) ||
      (puVar4 = (undefined4 *)*piRam2010702c, puVar4 == (undefined4 *)0x0)) || (param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc5aa1c,0x2cc57734,0x2cdcc424);
  }
  else {
    if (puVar4[1] != 0) {
      func_0x0c597748();
      piVar1 = piRam2010702c;
      *(undefined4 *)(*piRam2010702c + 4) = 0;
      puVar4 = (undefined4 *)*piVar1;
    }
    uVar2 = FUN_0c5f91d0(*puVar4,puVar4[2]);
    piVar1 = piRam2010702c;
    puVar4[1] = uVar2;
    if (*(int *)(*piVar1 + 4) != 0) {
      func_0x0c596e18(&uStack_38,0,0x20);
      uStack_38 = FUN_0ca41974(uRam2cdcb9fc);
      puStack_34 = &UNK_0c66aba5;
      uStack_28 = FUN_0ca41974(uRam2cdc3e10);
      puStack_24 = &UNK_0c66ab45;
      uVar5 = *(undefined4 *)(*piRam2010702c + 4);
      uVar2 = FUN_0ca41974(uRam2cdcb9ec);
      FUN_0c5f9294(uVar5,0,0x2cc49d10,uVar2,param_1,&uStack_38,2);
      func_0x0c596078(*(undefined4 *)(*piRam2010702c + 4),0xc);
      iVar3 = *(int *)(*(int *)(*piRam2010702c + 4) + 0xb8);
      if (iVar3 != 0) {
        uStack_3c = CONCAT13(uStack_3c._3_1_,0x470000);
        uStack_3c = CONCAT22(uStack_3c._2_2_,0x88ff);
        func_0x0c5964d0(iVar3,uStack_3c,0);
      }
      iVar3 = piRam2010702c[0xd];
      if (iVar3 != 0) {
        (**(code **)(iVar3 + 0x28))(iVar3,0);
      }
      return *(undefined4 *)(*piRam2010702c + 4);
    }
    FUN_0ca4ef40(3,0,0x2cc5aa4c,0x2cc57734,0x2cdcc424);
  }
  return 0;
}



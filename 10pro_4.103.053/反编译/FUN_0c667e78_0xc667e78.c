// FUN_0c667e78 @ 0xc667e78  (thumb)

void FUN_0c667e78(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  if (((piRam20107014 != (int *)0x0) && (*piRam20107014 != 0)) &&
     (*(int *)(*piRam20107014 + 0x14) != 0)) {
    func_0x0c597748();
    *(undefined4 *)(*piRam20107014 + 0x14) = 0;
  }
  if (piRam20107014 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc57734,0x2cdcc184);
  }
  else {
    if (piRam20107014[1] == 0) {
      FUN_0ca4ef40(3,0,0x2cc5a3f4,0x2cc57734,0x2cdcc184);
      return;
    }
    FUN_0c66a88c(0);
    (**(code **)(piRam20107014[1] + 0x60))();
    iVar2 = func_0x0c596428();
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c667900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(piRam20107014[1] + 0x24))(piRam20107014[1],1,0);
      return;
    }
    iVar2 = FUN_0c66a8c0();
    if ((iVar2 != 0) && (iVar2 = FUN_0c66a8d8(), iVar2 != 0)) {
      if ((piRam20107014 != (int *)0x0) &&
         ((*piRam20107014 != 0 && (*(int *)(*piRam20107014 + 0x14) != 0)))) {
        func_0x0c597748();
        *(undefined4 *)(*piRam20107014 + 0x14) = 0;
      }
      uVar3 = FUN_0c66a8c0();
      uVar4 = FUN_0c66a8d8();
      iVar2 = *piRam20107014;
      uVar3 = FUN_0c5f91d0(uVar3,uVar4);
      piVar1 = piRam20107014;
      *(undefined4 *)(iVar2 + 0x14) = uVar3;
      if (*(int *)(*piVar1 + 0x14) == 0) {
        FUN_0ca4ef40(3,0,0x2cc5a410,0x2cc57734,0x2cdcc184);
      }
      else {
        func_0x0c596e18(&uStack_38,0,0x20);
        uStack_38 = FUN_0ca41974(uRam2cdcb9fc);
        uStack_34 = 0xc667e79;
        uStack_2c = *(undefined4 *)(*piRam20107014 + 0x14);
        uStack_28 = FUN_0ca41974(uRam2cdc3e10);
        uStack_24 = 0xc667e55;
        uStack_1c = *(undefined4 *)(*piRam20107014 + 0x14);
        uVar5 = *(undefined4 *)(*piRam20107014 + 0x14);
        uVar3 = FUN_0ca41974(0x2cc5a444);
        uVar4 = FUN_0ca41974(0x2cc5a458);
        FUN_0c5f9294(uVar5,0,0x2cc49d10,uVar3,uVar4,&uStack_38,2);
        func_0x0c596078(*(undefined4 *)(*piRam20107014 + 0x14),0xc);
        iVar2 = *(int *)(*(int *)(*piRam20107014 + 0x14) + 0xb8);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc5a46c,0x2cc57734,0x2cdcc184);
        }
        else {
          uStack_3c = CONCAT13(uStack_3c._3_1_,0x470000);
          uStack_3c = CONCAT22(uStack_3c._2_2_,0x88ff);
          func_0x0c5964d0(iVar2,uStack_3c,0);
          (**(code **)(piRam20107014[1] + 0x28))(piRam20107014[1],0);
        }
      }
    }
  }
  return;
}



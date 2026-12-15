// FUN_0c687274 @ 0xc687274  (thumb)

void FUN_0c687274(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_64;
  char acStack_60 [8];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined *puStack_24;
  undefined4 uStack_18;
  
  func_0x0c5971f8();
  uVar4 = func_0x0c597408(param_1);
  if ((piRam201081b8 == (int *)0x0) || (*piRam201081b8 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc60be0,0x2cc606bc,0x2cdcdf14);
  }
  else {
    iVar2 = *(int *)(*piRam201081b8 + 0x1c);
    if (iVar2 != 0) {
      func_0x0c597748(iVar2,uVar4);
      *(undefined4 *)(*piRam201081b8 + 0x1c) = 0;
    }
    FUN_0c9005fc(acStack_60,7);
    if (acStack_60[0] == '\x01') {
      FUN_0c689264();
      func_0x0c596e18(&uStack_44,0,0x2c);
      uStack_40 = 0xe0001;
      puStack_30 = &UNK_0c871e21;
      puStack_24 = &UNK_0c871e51;
      (*pcRam200eae94)(&uStack_44);
LAB_0c6871b4:
      uVar6 = FUN_0ca4fa14(0);
      if (iRam201081d4 != 0) {
        *(undefined8 *)(iRam201081d4 + 0x10) = uVar6;
        return;
      }
      uStack_18 = 0x2cdce12c;
      FUN_0ca4ef40(3,0,0x2cc613e4,0x2cc606bc);
      return;
    }
    uVar4 = FUN_0c68919c();
    uVar3 = FUN_0c6891b4();
    iVar2 = *piRam201081b8;
    uVar4 = FUN_0c5f91d0(uVar3,uVar4);
    piVar1 = piRam201081b8;
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
    if (*(int *)(*piVar1 + 0x1c) == 0) {
      FUN_0ca4ef40(3,0,0x2cc60c14,0x2cc606bc,0x2cdcdf14);
    }
    else {
      func_0x0c596e18(&uStack_44,0,0x20);
      uStack_44 = FUN_0ca41974(uRam2cdcb9fc);
      uStack_40 = 0xc6870b9;
      uStack_34 = FUN_0ca41974(uRam2cdc3e10);
      puStack_30 = (undefined *)0xc686ea5;
      uVar5 = *(undefined4 *)(*piRam201081b8 + 0x1c);
      uVar4 = FUN_0ca41974(uRam2cdcb9ec);
      uVar3 = FUN_0ca41974(0x2cc5a458);
      FUN_0c5f9294(uVar5,0,0x2cc49d10,uVar4,uVar3,&uStack_44,2);
      func_0x0c596078(*(undefined4 *)(*piRam201081b8 + 0x1c),0xc);
      iVar2 = *(int *)(*(int *)(*piRam201081b8 + 0x1c) + 0xb8);
      if (iVar2 != 0) {
        uStack_64 = CONCAT13(uStack_64._3_1_,0x470000);
        uStack_64 = CONCAT22(uStack_64._2_2_,0x88ff);
        func_0x0c5964d0(iVar2,uStack_64,0);
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_58 = 0;
        uStack_4c = 0x2cbf83b4;
        uStack_48 = 0;
        FUN_0c8fb0e8(&uStack_58);
        goto LAB_0c6871b4;
      }
      FUN_0ca4ef40(3,0,0x2cc5a46c,0x2cc606bc,0x2cdcdf14);
    }
  }
  return;
}



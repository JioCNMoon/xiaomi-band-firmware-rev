// FUN_0c1b8dd0 @ 0xc1b8dd0  (thumb)

undefined4 FUN_0c1b8dd0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_114 [252];
  
  do {
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47704(0x2cbbddcc,1,0xb,uVar2);
    FUN_0ca47eb0(2);
    FUN_0ca47870();
    uVar2 = FUN_0ca47eb0(0);
    iVar3 = FUN_0ca475c8(auStack_114,0xfa,uVar2);
    if ((iVar3 == 0) || (iVar3 = func_0x0c597140(auStack_114,0x2cbbddd8), iVar3 == 0)) {
      return 0;
    }
    uVar2 = func_0x0c5975d8(auStack_114);
    iVar3 = FUN_0c1a0b6c(param_1,auStack_114,uVar2,0x2cbbdde0,0);
    if (iVar3 == 0) {
      iVar3 = FUN_0c19ef3c(param_1,0,0,0,0,0);
      if (iVar3 != 0) goto LAB_0c1b8e18;
    }
    else {
LAB_0c1b8e18:
      uVar2 = FUN_0ca47eb0(2);
      uVar1 = FUN_0c1a0ca0(param_1,0xffffffff,0);
      FUN_0ca47ba0(uVar2,0x2cbd9670,uVar1);
      FUN_0ca47eb0(2);
      FUN_0ca47870();
    }
    FUN_0c19d3c4(param_1,0);
  } while( true );
}



// FUN_0c19c798 @ 0xc19c798  (thumb)

void FUN_0c19c798(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_30;
  uint auStack_2c [2];
  
  uVar1 = iRam200ce1cc;
  iRam200ce1cc = 0;
LAB_0c19c7b8:
  do {
    FUN_0c19d3c4(param_1,0);
    iVar2 = FUN_0c19c5c4(param_1,1);
    if (iVar2 == 0) {
LAB_0c19c93e:
      FUN_0c19d3c4(param_1,0);
      uVar3 = FUN_0ca47eb0(1);
      FUN_0ca47704(0x2cd03408,1,1,uVar3);
      FUN_0ca47eb0(1);
      FUN_0ca47870();
      iRam200ce1cc = uVar1;
      return;
    }
    uVar3 = FUN_0c19dd60(param_1,0xffffffff,0);
    uVar3 = FUN_0c19e1b0(param_1,0x2cbbc95c,uVar3);
    uVar4 = func_0x0c5975d8();
    iVar2 = FUN_0c1a0b6c(param_1,uVar3,uVar4,0x2cbbc968,0);
    if (iVar2 == 0) {
      FUN_0c19d430(param_1,0xfffffffe,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
      FUN_0c19d430(param_1,1,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
LAB_0c19c830:
      uVar3 = FUN_0c19d3ac(param_1);
      FUN_0c19e1e8(param_1,0xc19c565,0);
      FUN_0c19d430(param_1,uVar3,1);
      uRam200fde14 = param_1;
      FUN_0ca465ec(2,0xc19c519);
      iVar2 = FUN_0c19ef3c(param_1,0,0xffffffff,uVar3,0,0);
      FUN_0ca465ec(2,0);
      FUN_0c19d430(param_1,uVar3,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
      if (iVar2 == 0) {
        iVar2 = FUN_0c19d3ac(param_1);
        if (0 < iVar2) {
          FUN_0c1a01a4(param_1,0x14,0x2cbbc924);
          FUN_0c19e2d8(param_1,0x2cbbc938);
          FUN_0c19d430(param_1,1);
          iVar5 = FUN_0c19ef3c(param_1,iVar2,0,0,0,0);
          iVar2 = iRam200ce1cc;
          if (iVar5 != 0) {
            uVar3 = FUN_0c19dd60(param_1,0xffffffff,0);
            uVar3 = FUN_0c19e1b0(param_1,0x2cbbc940,uVar3);
            if (iVar2 != 0) {
              uVar4 = FUN_0ca47eb0(2);
              FUN_0ca47ba0(uVar4,0x2cbbc91c,iVar2);
              FUN_0ca47eb0(2);
              FUN_0ca47870();
            }
            uVar4 = FUN_0ca47eb0(2);
            FUN_0ca47ba0(uVar4,0x2cbd9670,uVar3);
            FUN_0ca47eb0(2);
            FUN_0ca47870();
          }
        }
        goto LAB_0c19c7b8;
      }
    }
    else {
      FUN_0c19d3c4(param_1,0xfffffffd);
      while( true ) {
        uVar3 = FUN_0c19dd60(param_1,1,&uStack_30);
        iVar2 = FUN_0c1a0b6c(param_1,uVar3,uStack_30,0x2cbbc968,0);
        if (iVar2 != 3) break;
        iVar2 = FUN_0c19dd60(param_1,0xffffffff,auStack_2c);
        if ((auStack_2c[0] < 5) ||
           (iVar2 = func_0x0c597140(iVar2 + (auStack_2c[0] - 5),0x2cbbc970), iVar2 != 0)) {
LAB_0c19c982:
          FUN_0c19d430(param_1,1,0xffffffff);
          FUN_0c19d3c4(param_1,0xfffffffe);
          goto LAB_0c19c89e;
        }
        FUN_0c19d3c4(param_1,0xfffffffe);
        iVar2 = FUN_0c19c690(param_1);
        if (iVar2 == 0) goto LAB_0c19c982;
        FUN_0c19e154(param_1,0x2cd03408);
        FUN_0c19d430(param_1,0xfffffffe,1);
        FUN_0c19f2f4(param_1,3);
      }
      FUN_0c19d430(param_1,1,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
      if (iVar2 == -1) goto LAB_0c19c93e;
      if (iVar2 == 0) goto LAB_0c19c830;
    }
LAB_0c19c89e:
    uVar3 = FUN_0c19dd60(param_1,0xffffffff,0);
    iVar2 = iRam200ce1cc;
    if (iRam200ce1cc != 0) {
      uVar4 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar4,0x2cbbc91c,iVar2);
      FUN_0ca47eb0(2);
      FUN_0ca47870();
    }
    uVar4 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar4,0x2cbd9670,uVar3);
    FUN_0ca47eb0(2);
    FUN_0ca47870();
    FUN_0c19d3c4(param_1,0xfffffffe);
  } while( true );
}



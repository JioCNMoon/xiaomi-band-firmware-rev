// FUN_0c608494 @ 0xc608494  (thumb)

void FUN_0c608494(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_30;
  uint auStack_2c [2];
  
  uVar1 = iRam200de78c;
  iRam200de78c = 0;
LAB_0c6084b4:
  do {
    FUN_0c6090bc(param_1,0);
    iVar2 = FUN_0c6082c4(param_1,1);
    if (iVar2 == 0) {
LAB_0c60863a:
      FUN_0c6090bc(param_1,0);
      uVar3 = FUN_0c12bc8c(1);
      FUN_0c12b54c(0x2cb32300,1,1,uVar3);
      FUN_0c12bc8c(1);
      FUN_0c12b678();
      iRam200de78c = uVar1;
      return;
    }
    uVar3 = FUN_0c609a48(param_1,0xffffffff,0);
    uVar3 = FUN_0c609e7c(param_1,0x2cc04640,uVar3);
    uVar4 = func_0x0c4c85b0();
    iVar2 = FUN_0c60c918(param_1,uVar3,uVar4,0x2cc0464c,0);
    if (iVar2 == 0) {
      FUN_0c609128(param_1,0xfffffffe,0xffffffff);
      FUN_0c6090bc(param_1,0xfffffffe);
      FUN_0c609128(param_1,1,0xffffffff);
      FUN_0c6090bc(param_1,0xfffffffe);
LAB_0c60852c:
      uVar3 = FUN_0c6090a4(param_1);
      FUN_0c609eb4(param_1,&UNK_0c6c8265,0);
      FUN_0c609128(param_1,uVar3,1);
      uRam20125578 = param_1;
      FUN_0c12a5a8(2,&UNK_0c6c8221);
      iVar2 = FUN_0c60ac00(param_1,0,0xffffffff,uVar3,0,0);
      FUN_0c12a5a8(2,0);
      FUN_0c609128(param_1,uVar3,0xffffffff);
      FUN_0c6090bc(param_1,0xfffffffe);
      if (iVar2 == 0) {
        iVar2 = FUN_0c6090a4(param_1);
        if (0 < iVar2) {
          FUN_0c60c250(param_1,0x14,0x2cc04608);
          create_exp(param_1,0x2cc0461c);
          FUN_0c609128(param_1,1);
          iVar5 = FUN_0c60ac00(param_1,iVar2,0,0,0,0);
          iVar2 = iRam200de78c;
          if (iVar5 != 0) {
            uVar3 = FUN_0c609a48(param_1,0xffffffff,0);
            uVar3 = FUN_0c609e7c(param_1,0x2cc04624,uVar3);
            if (iVar2 != 0) {
              uVar4 = FUN_0c12bc8c(2);
              FUN_0c12b9ac(uVar4,0x2cb3a534,iVar2);
              FUN_0c12bc8c(2);
              FUN_0c12b678();
            }
            uVar4 = FUN_0c12bc8c(2);
            FUN_0c12b9ac(uVar4,0x2ccbbf4c,uVar3);
            FUN_0c12bc8c(2);
            FUN_0c12b678();
          }
        }
        goto LAB_0c6084b4;
      }
    }
    else {
      FUN_0c6090bc(param_1,0xfffffffd);
      while( true ) {
        uVar3 = FUN_0c609a48(param_1,1,&uStack_30);
        iVar2 = FUN_0c60c918(param_1,uVar3,uStack_30,0x2cc0464c,0);
        if (iVar2 != 3) break;
        iVar2 = FUN_0c609a48(param_1,0xffffffff,auStack_2c);
        if ((auStack_2c[0] < 5) ||
           (iVar2 = func_0x0c4c9518(iVar2 + (auStack_2c[0] - 5),0x2cc04654), iVar2 != 0)) {
LAB_0c60868c:
          FUN_0c609128(param_1,1,0xffffffff);
          FUN_0c6090bc(param_1,0xfffffffe);
          goto LAB_0c60859a;
        }
        FUN_0c6090bc(param_1,0xfffffffe);
        iVar2 = FUN_0c608390(param_1);
        if (iVar2 == 0) goto LAB_0c60868c;
        FUN_0c609e20(param_1,0x2cb32300);
        FUN_0c609128(param_1,0xfffffffe,1);
        FUN_0c60afb8(param_1,3);
      }
      FUN_0c609128(param_1,1,0xffffffff);
      FUN_0c6090bc(param_1,0xfffffffe);
      if (iVar2 == -1) goto LAB_0c60863a;
      if (iVar2 == 0) goto LAB_0c60852c;
    }
LAB_0c60859a:
    uVar3 = FUN_0c609a48(param_1,0xffffffff,0);
    iVar2 = iRam200de78c;
    if (iRam200de78c != 0) {
      uVar4 = FUN_0c12bc8c(2);
      FUN_0c12b9ac(uVar4,0x2cb3a534,iVar2);
      FUN_0c12bc8c(2);
      FUN_0c12b678();
    }
    uVar4 = FUN_0c12bc8c(2);
    FUN_0c12b9ac(uVar4,0x2ccbbf4c,uVar3);
    FUN_0c12bc8c(2);
    FUN_0c12b678();
    FUN_0c6090bc(param_1,0xfffffffe);
  } while( true );
}



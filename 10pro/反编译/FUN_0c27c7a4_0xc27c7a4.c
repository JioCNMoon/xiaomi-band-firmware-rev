// FUN_0c27c7a4 @ 0xc27c7a4  (thumb)

void FUN_0c27c7a4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puStack_3c;
  undefined1 auStack_38 [20];
  
  FUN_0c12b8a4(0x7b,param_1);
  puVar7 = (undefined4 *)0x0;
  do {
    do {
      while( true ) {
        puStack_3c = (undefined4 *)FUN_0c2488e4(*(undefined4 *)(param_2 + 0x10),1,0xffffffff,puVar7)
        ;
        if (puStack_3c == (undefined4 *)0x0) {
          FUN_0c12b54c(0x2cb4cf44,1,2,param_1);
          return;
        }
        uVar6 = puStack_3c[2];
        if (1 < uVar6) break;
        if (puVar7 != (undefined4 *)0x0) {
          FUN_0c12b54c(0x2cc929c4,1,2,param_1);
        }
        uVar5 = *puStack_3c;
        FUN_0c240c3c(auStack_38,100000);
        uVar3 = func_0x0c4c85b0(uVar5);
        iVar2 = FUN_0c27c49c(uVar5,uVar3,auStack_38,1);
        if (iVar2 == 0) {
          FUN_0c12b8a4(0x22,param_1);
          iVar2 = FUN_0c240e88(auStack_38);
          if (iVar2 != 0) {
            uVar3 = FUN_0c240e68(auStack_38);
            FUN_0c12b954(uVar3,param_1);
          }
          FUN_0c12b8a4(0x22,param_1);
        }
        FUN_0c240c54(auStack_38);
        FUN_0c12b8a4(0x3a,param_1);
        FUN_0c12b8a4(0x5b,param_1);
        uVar5 = puStack_3c[1];
        FUN_0c240c3c(auStack_38,100000);
        uVar3 = func_0x0c4c85b0(uVar5);
        iVar2 = FUN_0c27c49c(uVar5,uVar3,auStack_38,0);
        if (iVar2 == 0) {
          FUN_0c12b8a4(0x22,param_1);
          iVar2 = FUN_0c240e88(auStack_38);
          if (iVar2 != 0) {
            uVar3 = FUN_0c240e68(auStack_38);
            FUN_0c12b954(uVar3,param_1);
          }
          FUN_0c12b8a4(0x22,param_1);
        }
        FUN_0c240c54(auStack_38);
        FUN_0c12b8a4(0x5d,param_1);
        puVar7 = puStack_3c;
      }
    } while (puStack_3c[3] != 0);
    uVar5 = *puStack_3c;
    uVar3 = uVar5;
    if (puVar7 != (undefined4 *)0x0) {
      FUN_0c12b54c(0x2cc929c4,1,2,param_1);
      uVar3 = *puStack_3c;
    }
    FUN_0c240c3c(auStack_38,100000);
    uVar1 = func_0x0c4c85b0(uVar3);
    iVar2 = FUN_0c27c49c(uVar3,uVar1,auStack_38,1);
    if (iVar2 == 0) {
      FUN_0c12b8a4(0x22,param_1);
      iVar2 = FUN_0c240e88(auStack_38);
      if (iVar2 != 0) {
        uVar3 = FUN_0c240e68(auStack_38);
        FUN_0c12b954(uVar3,param_1);
      }
      FUN_0c12b8a4(0x22,param_1);
    }
    FUN_0c240c54(auStack_38);
    FUN_0c12b8a4(0x3a,param_1);
    puVar7 = puStack_3c;
    FUN_0c12b8a4(0x5b,param_1);
    iVar2 = 0;
    do {
      uVar1 = puStack_3c[1];
      FUN_0c240c3c(auStack_38,100000);
      uVar3 = func_0x0c4c85b0(uVar1);
      iVar4 = FUN_0c27c49c(uVar1,uVar3,auStack_38,0);
      if (iVar4 == 0) {
        FUN_0c12b8a4(0x22,param_1);
        iVar4 = FUN_0c240e88(auStack_38);
        if (iVar4 != 0) {
          uVar3 = FUN_0c240e68(auStack_38);
          FUN_0c12b954(uVar3,param_1);
        }
        FUN_0c12b8a4(0x22,param_1);
        FUN_0c240c54(auStack_38);
      }
      else {
        FUN_0c240c54(auStack_38);
      }
      if (uVar6 == iVar2 + 1U) break;
      iVar2 = iVar2 + 1;
      FUN_0c12b8a4(0x2c,param_1);
      iVar4 = FUN_0c24879c(*(undefined4 *)(param_2 + 0x10),uVar5,iVar2,1,0xffffffff,&puStack_3c);
    } while (iVar4 == 0);
    FUN_0c12b8a4(0x5d,param_1);
  } while( true );
}



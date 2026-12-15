// FUN_0c8e475c @ 0xc8e475c  (thumb)

undefined4 FUN_0c8e475c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c8e076c();
  if (iVar1 == 0) {
    FUN_0c19fc20(param_1,1,0x2cccf384);
    return 0;
  }
  iVar2 = FUN_0c19d6c0(param_1,2);
  if (iVar2 == 5) {
    iVar2 = FUN_0c19d6c0(param_1,3);
    if (iVar2 < 1) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0c19dc40(param_1,3,0);
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
    FUN_0c19e0bc(param_1);
    while (iVar2 = FUN_0c19f250(param_1,0xfffffffe), iVar2 != 0) {
      iVar2 = FUN_0c19d8b0(param_1,0xfffffffe);
      if (iVar2 != 0) {
        iStack_20 = iVar1;
        uStack_1c = uVar4;
        iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
        if ((iVar2 == 4) && (iVar2 = FUN_0c19dd60(param_1,0xffffffff,0), iVar2 != 0)) {
          iVar2 = func_0x0c597140(iVar2,0x2cbf964c);
          puVar3 = &UNK_0c8df3d5;
          if (iVar2 != 0) goto LAB_0c8e47be;
        }
        else {
LAB_0c8e47be:
          puVar3 = &UNK_0c8de269;
        }
        FUN_0c8e435c(param_1,puVar3,&iStack_20);
      }
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
  }
  else {
    FUN_0c19fc20(param_1,2,0x2cccf3a4);
  }
  return 0;
}



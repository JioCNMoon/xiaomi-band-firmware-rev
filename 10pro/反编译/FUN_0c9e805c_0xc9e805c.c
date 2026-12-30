// FUN_0c9e805c @ 0xc9e805c  (thumb)

undefined4 FUN_0c9e805c(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  int iStack_28;
  int iStack_24;
  
  iVar2 = FUN_0c60c160(param_1,1,0x2ccb95f4);
  if (*(char *)(iVar2 + 0xc) != '\0') {
    FUN_0c60b864(param_1,0x2cc05c24);
  }
  FUN_0c609338(param_1,1);
  iVar3 = FUN_0c6090a4(param_1);
  if (iVar3 != 2) {
    bVar1 = true;
    iVar6 = 2;
    do {
      iVar4 = FUN_0c6093a8(param_1,iVar6);
      if (iVar4 == 3) {
        uVar5 = FUN_0c60ca4c(param_1,iVar6,&iStack_28);
        iVar4 = func_0x0ca00980(iVar2,uVar5,iStack_28,&iStack_24);
        FUN_0c6090bc(param_1,0xfffffffe);
      }
      else {
        uVar5 = FUN_0c60c2cc();
        iVar4 = func_0x0ca00980(iVar2,uVar5,iStack_28,&iStack_24);
      }
      if (bVar1) {
        if (iStack_24 == iStack_28) {
          bVar1 = iVar4 == 0;
        }
        else {
          bVar1 = false;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar3 != iVar6);
    if (!bVar1) {
      FUN_0c609d88(param_1);
      FUN_0c609e20(param_1,0x2cb50c2c);
      FUN_0c609dbc(param_1,extraout_r1,iVar4,0);
      return 3;
    }
  }
  return 1;
}



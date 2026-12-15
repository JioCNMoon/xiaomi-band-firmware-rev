// sih6889_efuse_check_2 @ 0xc8e4848  (thumb)

undefined4
sih6889_efuse_check_2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2cccee98,param_4,param_4);
  uVar4 = *puVar1;
  iVar2 = FUN_0c19d6c0(param_1,2);
  if (iVar2 == 5) {
    FUN_0c19e0bc(param_1);
    while (iVar2 = FUN_0c19f250(param_1,0xfffffffe), iVar2 != 0) {
      iVar2 = FUN_0c19d8b0(param_1,0xfffffffe);
      if (iVar2 != 0) {
        iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
        if ((iVar2 == 4) && (iVar2 = FUN_0c19dd60(param_1,0xffffffff,0), iVar2 != 0)) {
          iVar2 = func_0x0c597140(iVar2,0x2cbf964c);
          puVar3 = &UNK_0c8de229;
          if (iVar2 != 0) goto LAB_0c8e48a4;
        }
        else {
LAB_0c8e48a4:
          puVar3 = &UNK_0c8de9a5;
        }
        FUN_0c8e435c(param_1,puVar3,uVar4);
      }
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
  }
  else {
    FUN_0c19fc20(param_1,2,0x2cccf3a4);
  }
  return 0;
}



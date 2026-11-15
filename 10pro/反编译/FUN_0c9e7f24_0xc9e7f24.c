// FUN_0c9e7f24 @ 0xc9e7f24  (FUN_0c3a2658)

undefined4 FUN_0c9e7f24(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = func_0x0c60c160(param_1,0xffffffff,0x2ccb977c);
  if (*(char *)(iVar2 + 0x70) == '\0') {
    iVar3 = *(int *)(iVar2 + 4);
    if (iVar3 == 0) {
      uVar5 = 0xffffffff;
      uVar4 = 0x2cb52dac;
    }
    else {
      uVar5 = *(undefined4 *)(iVar3 + 0x28);
      uVar4 = 0x2cba7234;
    }
    func_0x0c609e7c(param_1,0x2ccb979c,iVar3,uVar4,*(undefined4 *)(iVar2 + 0x2c),
                    *(undefined4 *)(iVar2 + 0x34),uVar5,*(undefined2 *)(iVar2 + 0x4c));
    return 1;
  }
  func_0x0c60b8d8(param_1,0xffffffff,0x2ccb9784);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e7f7e);
  (*pcVar1)();
}



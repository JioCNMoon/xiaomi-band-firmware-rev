// FUN_0c8dfb3c @ 0xc8dfb3c  (thumb)

undefined4 FUN_0c8dfb3c(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  iVar2 = FUN_0c1a00b4(param_1,0xffffffff,0x2cccf0a0);
  if (*(char *)(iVar2 + 0x90) == '\0') {
    uVar5 = FUN_0ca9d35c(*(undefined4 *)(iVar2 + 0x30));
    uVar6 = FUN_0ca9d35c(*(undefined4 *)(iVar2 + 0x38));
    iVar4 = *(int *)(iVar2 + 4);
    if (iVar4 == 0) {
      uVar3 = 0x2cbfa924;
      uVar7 = 0xbff0000000000000;
    }
    else {
      uVar7 = FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0x2c));
      uVar3 = 0x2cc7c30c;
    }
    FUN_0c19e1b0(param_1,0x2cccf0c0,iVar4,uVar3,uVar5,uVar6,uVar7,*(undefined2 *)(iVar2 + 0x50));
    return 1;
  }
  FUN_0c19fc20(param_1,0xffffffff,0x2cccf0a8);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc8dfbb6);
  (*pcVar1)();
}



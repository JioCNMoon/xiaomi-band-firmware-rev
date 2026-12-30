// FUN_0c1610fc @ 0xc1610fc  (thumb)

int FUN_0c1610fc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c174924();
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 + 5;
      iVar1 = func_0x0c4c8888(iVar3);
      if (iVar1 == 0) {
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_0c161116;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 6);
    iVar3 = 10;
LAB_0c161116:
    FUN_0c130d20(1,0x2cccbf6e,0x2ccd3948,iVar2,iVar3,param_2);
  }
  return iVar1;
}



// FUN_0c5d548c @ 0xc5d548c  (thumb)

void FUN_0c5d548c(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = FUN_0c5cd910(param_1,0);
  iVar2 = func_0x0c4c8dc0();
  iVar3 = func_0x0c4c86e0(uVar1,0);
  if (iVar3 == 0) {
    pcRam200dd438 = param_2;
    iVar3 = FUN_0c4caef8(uVar1);
    *(char **)(iVar3 + 0x18) = param_2;
    FUN_0c99bcc8();
    iVar5 = func_0x0c4c8dc0();
    FUN_0c130d20(6,0x2cbf5c00,0x2cbb23e4,0x2cd41d2c,iVar5 - iVar2);
  }
  else {
    FUN_0c99d07c();
  }
  uVar1 = FUN_0c5cd978(iVar3);
  if (*param_2 != '\0') {
    if (*param_2 != '\x02') {
      FUN_0c4ce154();
      uVar4 = FUN_0c125c38();
      FUN_0c5cd94c(iVar3,uVar1,uVar4);
      return;
    }
    FUN_0c4cd7b4(param_2[1]);
    uVar4 = FUN_0c125c38();
    FUN_0c5cd94c(iVar3,uVar1,uVar4);
    return;
  }
  uVar4 = FUN_0c125c38(0x2cbf5c20);
  FUN_0c5cd94c(iVar3,uVar1,uVar4);
  return;
}



// FUN_0c63a208 @ 0xc63a208  (thumb)

undefined4 FUN_0c63a208(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *apcStack_24 [2];
  
  if (param_1 < 2) {
    FUN_0c12ab30(0x2cc0d878);
    FUN_0c12ab30(0x2cc0d88c);
    iVar2 = 0x2cd48fb4;
    do {
      puVar1 = (undefined4 *)(iVar2 + 8);
      iVar2 = iVar2 + 0xc;
      FUN_0c12a810(0x2cb29a50,*puVar1);
    } while (iVar2 != 0x2cd49110);
    FUN_0c12ab30(0x2cc0cf78);
    FUN_0c12ab30(0x2cc0d8c4);
    FUN_0c12ab30(0x2cc0d8e4);
    return 0;
  }
  iVar2 = FUN_0c13098c(*(undefined4 *)(param_2 + 4),0x2cb343d8,apcStack_24);
  if (iVar2 == 0) {
    FUN_0c12ab30(0x2cc0d7d8);
  }
  else {
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar3 = *(int *)(iVar4 * 4 + 0x2cd48fb4);
      if (iVar3 == 0) break;
      iVar3 = func_0x0c4c9518(iVar3,iVar2);
      iVar4 = iVar4 + 3;
      if (iVar3 == 0) {
        if ((apcStack_24[0] == (char *)0x0) || (*apcStack_24[0] == '\0')) {
          iVar2 = (**(code **)(iVar5 * 0xc + 0x2cd48fb8))();
        }
        else {
          iVar4 = FUN_0c313124(apcStack_24[0]);
          if (iVar4 == 0) {
            FUN_0c12a810(0x2cc0d838,apcStack_24[0]);
            return 0;
          }
          iVar2 = (**(code **)(iVar5 * 0xc + 0x2cd48fb8))();
          FUN_0c313304(iVar4);
        }
        if (-1 < iVar2) {
          return 0;
        }
        FUN_0c12ab30(0x2cc0d860);
        FUN_0c12a810(0x2cb29a50,*(undefined4 *)(iVar5 * 0xc + 0x2cd48fbc));
        return 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar4 != 0x57);
    FUN_0c12a810(0x2cc0d7f8,iVar2);
    FUN_0c12a810(0x2cc0d818,iVar2);
  }
  return 0;
}



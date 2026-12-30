// FUN_0c99c984 @ 0xc99c984  (thumb)

int FUN_0c99c984(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  
  if (*(code **)(param_1 + 0x80) == (code *)0x0) {
    iVar1 = 0;
    uVar8 = 0;
    if (*(int *)(param_1 + 0x94) == 0) {
      uVar6 = 0;
      iVar1 = 0;
    }
    else {
      do {
        iVar2 = FUN_0c99b764(param_1,uVar8);
        uVar6 = *(uint *)(param_1 + 0x94);
        uVar8 = uVar8 + 1;
        iVar1 = iVar1 + iVar2;
      } while (uVar8 < uVar6);
    }
    if (*(char *)(param_1 + 0xb8) != '\0') {
      iVar2 = (int)*(char *)(param_1 + 0xf8);
      if (0 < iVar2) {
        cVar7 = '\0';
        iVar5 = 0;
        while( true ) {
          iVar3 = FUN_0c99b764(param_1,iVar5 + uVar6);
          cVar7 = cVar7 + '\x01';
          iVar2 = (int)*(char *)(param_1 + 0xf8);
          iVar5 = (int)cVar7;
          iVar1 = iVar1 + iVar3;
          if (iVar2 <= iVar5) break;
          uVar6 = *(uint *)(param_1 + 0x94);
        }
      }
      iVar5 = *(int *)(param_1 + 0xbc) + iVar2 * 0x18;
      uVar4 = func_0x0ca002b8(*(undefined4 *)(iVar5 + 0xc));
      iVar2 = func_0x0ca00e08(uVar4,0,0x10);
      iVar5 = func_0x0ca00e08(*(undefined4 *)(iVar5 + 0xc),0,9);
      return (*(int *)(param_1 + 0x51c) - (iVar2 + iVar5)) + iVar1;
    }
    iVar2 = func_0x0ca007b8(param_1);
    iVar1 = (iVar2 - *(int *)(param_1 + 0x520)) + iVar1;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x80))(param_1,*(undefined4 *)(param_1 + 0x5c));
  }
  return iVar1;
}



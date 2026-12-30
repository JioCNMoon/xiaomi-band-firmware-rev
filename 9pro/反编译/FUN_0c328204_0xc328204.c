// FUN_0c328204 @ 0xc328204  (thumb)

undefined4 FUN_0c328204(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_0c3247e4();
  if (iVar1 != 0) {
    iVar2 = FUN_0c3273d8();
    if (*(char *)(param_1 + 9) < '\0') {
      FUN_0c46a450(iVar1 + 0x20,param_1);
    }
    uVar3 = *(uint *)(iVar1 + 8) | 1;
    *(uint *)(iVar1 + 8) = uVar3;
    if (iVar2 == 0) {
      FUN_0c327020(iVar1,0,6,uVar3,param_4);
    }
    else {
      mapWidgetTree(6,iVar1,iVar2);
    }
    FUN_0c327cd0();
  }
  return 0;
}



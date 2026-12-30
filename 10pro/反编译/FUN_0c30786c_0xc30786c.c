// FUN_0c30786c @ 0xc30786c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c30786c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 < 1) {
    iVar1 = -8;
  }
  else {
    iVar1 = FUN_0c634b98(param_1,0x200ca74c,7,param_2,param_3);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  FUN_0c12ab30(0x2cc0d870);
  FUN_0c12ab30(0x2cb5a4d4);
  FUN_0c12ab30(_FUN_0c3078d4);
  puVar2 = (undefined4 *)0x200ca74c;
  do {
    puVar3 = puVar2 + 4;
    FUN_0c12a810(0x2cb57b60,*puVar2,puVar2[3]);
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x200ca7bc);
  return iVar1;
}



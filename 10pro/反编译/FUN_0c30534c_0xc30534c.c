// FUN_0c30534c @ 0xc30534c  (thumb)

int FUN_0c30534c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 < 1) {
    iVar1 = -8;
  }
  else {
    iVar1 = FUN_0c634b0c(param_1,0x200ca1c0,3,param_2,param_3,0);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  FUN_0c12ab30(0x2cc0d870);
  FUN_0c12ab30(0x2cb57b54);
  puVar2 = (undefined4 *)0x200ca1c0;
  do {
    puVar3 = puVar2 + 4;
    FUN_0c12a810(0x2cb58338,*puVar2,puVar2[3]);
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x200ca1f0);
  return iVar1;
}



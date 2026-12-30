// FUN_0c641f74 @ 0xc641f74  (thumb)

undefined4 FUN_0c641f74(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  do {
    iVar1 = FUN_0c9fe7ac(0x2cc10a64,param_1,param_2,param_3);
    if (iVar1 == param_3) {
      return 0;
    }
    iVar1 = iVar2 + 1;
    FUN_0c130d20(3,0x2cc10a84,0x2cc10980,0x2cd49564,param_1,iVar2);
    iVar2 = iVar1;
  } while (iVar1 != 0x33);
  return 1;
}



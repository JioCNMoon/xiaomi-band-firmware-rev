// FUN_0c4dfd90 @ 0xc4dfd90  (thumb)

undefined4 FUN_0c4dfd90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_2c [32];
  uint uStack_c;
  
  uStack_c = 0;
  while( true ) {
    if (0x3f < uStack_c) {
      return 0;
    }
    iVar1 = (*pcRam200af09c)(auStack_2c,0x20);
    if ((iVar1 != 0) && (iVar1 = FUN_0c4dfc00(param_1,param_2,auStack_2c,param_3), iVar1 != 0))
    break;
    uStack_c = uStack_c + 1;
  }
  return 1;
}



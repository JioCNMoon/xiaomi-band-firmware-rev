// FUN_0c443314 @ 0xc443314  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c443314(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb9693c,0x2cb9669c,_FUN_0c443370);
  }
  else {
    iVar1 = FUN_0c9fe6fc(0x2cb9696c,0x2cb9695c);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb96984,0x2cb9669c,_FUN_0c443370);
    }
    else {
      iVar1 = FUN_0c9fe910(0x2cb9696c,0x2cb9695c,param_1,param_2);
      if (param_2 == iVar1) {
        return 1;
      }
      FUN_0c130d20(3,0x2cb9699c,0x2cb9669c,_FUN_0c443370);
    }
  }
  return 0;
}



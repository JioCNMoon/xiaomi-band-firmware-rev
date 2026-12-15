// FUN_0c209cc0 @ 0xc209cc0  (thumb)

undefined4 FUN_0c209cc0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  if (-1 < param_1) {
    FUN_0ca2661c();
  }
  iVar1 = FUN_0ca676d0(param_2,auStack_14,0);
  if (iVar1 < 0) {
    auStack_14[0] = 0xffffffff;
  }
  return auStack_14[0];
}



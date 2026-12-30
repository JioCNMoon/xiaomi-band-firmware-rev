// FUN_0c339614 @ 0xc339614  (thumb)

undefined4 FUN_0c339614(undefined4 param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 == 0) || (param_2 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c316cc8(param_2,param_3);
    uVar2 = 0;
  }
  return uVar2;
}



// FUN_0c30b196 @ 0xc30b196  (thumb)

undefined4 FUN_0c30b196(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c3029d4();
  iVar1 = setMode(param_1);
  if (iVar1 == 0) {
    FUN_0c2ff1ae(0xfffffff7);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c30b038(iVar1,param_2);
  }
  FUN_0c302580();
  return uVar2;
}



// FUN_0c36f4f4 @ 0xc36f4f4  (thumb)

undefined4 FUN_0c36f4f4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_80;
  undefined1 auStack_7e [110];
  
  func_0x0c596e18(auStack_7e,0,0x6c);
  uStack_80 = 1;
  FUN_0ca46938(auStack_7e,0x6c,0x2cbe8de4,param_2);
  FUN_0ca2a488(param_2);
  iVar1 = FUN_0ca5ca48(param_1,&uStack_80,0x6e);
  if (iVar1 < 0) {
    FUN_0ca4ef40(4,0,0x2cc0631c,0x2cda1fe4,0x3b);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



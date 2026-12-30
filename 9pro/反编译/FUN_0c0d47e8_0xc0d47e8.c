// FUN_0c0d47e8 @ 0xc0d47e8  (thumb)

undefined4 FUN_0c0d47e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = clearExcept(0x200ba0ac,0x16,0x1b6,param_4,param_4);
  if (iVar1 == -1) {
    FUN_0c0d2228(0x2c63bf96,0x200ba0ac);
  }
  else {
    FUN_0c2ff0fc(iVar1,param_1,param_2);
  }
  FUN_0c2fdba4(iVar1);
  return 0;
}



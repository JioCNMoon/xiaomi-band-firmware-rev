// FUN_0c307e5c @ 0xc307e5c  (thumb)

undefined4 FUN_0c307e5c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c2e8fd4(*param_3,&stack0x00000000);
  if (iVar1 < 0) {
    uVar2 = 0xfffffffb;
  }
  else {
    iVar1 = FUN_0c2f0ff0(param_1,&stack0x00000000);
    if (iVar1 == 0) {
      FUN_0c12a810(0x2cb5a8ac,*param_3);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff7;
    }
  }
  return uVar2;
}



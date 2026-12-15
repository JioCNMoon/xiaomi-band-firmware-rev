// FUN_0c9db5c4 @ 0xc9db5c4  (thumb)

int FUN_0c9db5c4(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 < 8) && (((int)(uint)uRam20127460 >> (param_1 & 0xff)) << 0x1f < 0)) {
    iVar1 = func_0x0cbbaf18();
    do {
      iVar2 = FUN_0c9db4a8(param_1,param_2);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = func_0x0cbbaf18();
    } while ((uint)(iVar2 - iVar1) < 0x41);
  }
  return 0;
}



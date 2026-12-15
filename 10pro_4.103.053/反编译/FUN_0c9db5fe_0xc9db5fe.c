// FUN_0c9db5fe @ 0xc9db5fe  (thumb)

int FUN_0c9db5fe(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  undefined4 uVar3;
  
  if ((!in_CY || in_ZR) && (((int)(uint)uRam20127460 >> (param_1 & 0xff)) << 0x1f < 0)) {
    uVar3 = param_4;
    iVar1 = func_0x0cbbaf18();
    do {
      iVar2 = FUN_0c9db524(param_1,param_2,param_3,param_4,uVar3);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = func_0x0cbbaf18();
    } while ((uint)(iVar2 - iVar1) < 0x41);
  }
  return 0;
}



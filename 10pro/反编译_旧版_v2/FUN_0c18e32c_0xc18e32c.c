// FUN_0c18e32c @ 0xc18e32c  (FUN_0c3a2658)

int FUN_0c18e32c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_2 + 100) == 0) {
    iVar2 = func_0x0c185fd4(param_1,param_1,param_2 + 4,0,param_4);
  }
  else if (((*param_1 < 0) && (iVar2 = func_0x0c184e54(param_1,0), iVar2 != 0)) ||
          (uVar1 = func_0x0c184a80(param_1), (uint)(*(int *)(param_2 + 0x58) * 2) < uVar1)) {
    iVar2 = -0x4f80;
  }
  else {
    iVar2 = (**(code **)(param_2 + 100))(param_1);
    if (iVar2 == 0) {
      param_2 = param_2 + 4;
      while( true ) {
        if (-1 < *param_1) {
          iVar2 = func_0x0c184db4(param_1,param_2);
          goto joined_r0x0c18e382;
        }
        iVar2 = func_0x0c184e54(param_1,0);
        if (iVar2 == 0) break;
        iVar2 = func_0x0c1852d4(param_1,param_1,param_2);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      while( true ) {
        iVar2 = func_0x0c184db4(param_1,param_2);
joined_r0x0c18e382:
        if (iVar2 < 0) break;
        iVar2 = func_0x0c184ff8(param_1,param_1,param_2);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      return 0;
    }
  }
  return iVar2;
}



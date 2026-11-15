// FUN_0c07fa80 @ 0xc07fa80  (FUN_0c3a2658)

int FUN_0c07fa80(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = param_1;
  if (param_2 != 0) {
    iVar1 = func_0x0c07f70c();
    if (iVar1 == 0) {
      func_0x0c0a9fa0(2,0x2cb34e34,0x2c6,0x2cce06c8,0x2cb350c0);
      iVar1 = param_1;
    }
    else {
      func_0x0c07f8dc(iVar1,param_1,param_2,param_2);
      if (param_1 != 0) {
        if (-1 < (int)((uint)*(ushort *)(param_1 + 2) << 0x1b)) {
          func_0x0c0a9fa0(3,0x2cb34e34,0x18b,0x2cce0770,0x2cb34ee8);
          return iVar1;
        }
        pcVar2 = *(code **)(*(int *)(param_1 + 0x18) + 4);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(*(undefined4 *)(param_1 + 0x14));
        }
        func_0x0c0adae4(param_1);
      }
    }
  }
  return iVar1;
}



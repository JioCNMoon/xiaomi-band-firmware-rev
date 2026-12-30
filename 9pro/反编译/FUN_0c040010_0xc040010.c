// FUN_0c040010 @ 0xc040010  (thumb)

int FUN_0c040010(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c071140(0xb0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    *(undefined2 *)(iVar1 + 0x1e) = param_2;
    iVar2 = _at_port_thread_new(iVar1,param_1,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 < 0) {
      FUN_0c0707a4(iVar1);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0xc);
      FUN_0c03c7d4(iVar1);
    }
  }
  return iVar2;
}



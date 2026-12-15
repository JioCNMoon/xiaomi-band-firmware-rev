// FUN_0ca4e6b8 @ 0xca4e6b8  (thumb)

int FUN_0ca4e6b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iStack_14;
  
  iStack_14 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c9ffeec(param_2,&iStack_14);
    if (iVar1 < 0) {
      return iVar1;
    }
    func_0x0cbbb510(param_1,0,0x98);
    iVar1 = *(int *)(iStack_14 + 0x14);
    if (((*(code **)(iVar1 + 0x10) != (code *)0x0) &&
        (((*(int *)(iVar1 + 0xc) != 0 || (*(int *)(iVar1 + 4) != 0)) &&
         (iVar2 = (**(code **)(iVar1 + 0x10))(iVar1,0x601,param_1 + 0x1c), iVar1 = iStack_14,
         -1 < iVar2)))) &&
       (((*(int *)(param_1 + 0x1c) != 0 && (*(int *)(param_1 + 0x20) != 0)) &&
        (*(int *)(param_1 + 0x24) != 0)))) {
      *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
      *(undefined4 *)(param_1 + 8) = 0xca4e695;
      *(int *)(param_1 + 0x18) = iStack_14;
      *(undefined4 *)(param_1 + 0x10) = 0xca4e495;
      if (*(int *)(*(int *)(iStack_14 + 0x14) + 0xc) == 0) {
        iVar2 = FUN_0ca57fd4();
        *(int *)(param_1 + 0x8c) = iVar2;
        if (iVar2 == 0) {
          FUN_0c9fffa0(iVar1);
          return -0xc;
        }
        *(undefined4 *)(param_1 + 0xc) = 0xca4e4e1;
      }
      else {
        *(undefined4 *)(param_1 + 0xc) = 0xca4e465;
      }
      return 0;
    }
    FUN_0c9fffa0(iStack_14);
  }
  return -0x16;
}



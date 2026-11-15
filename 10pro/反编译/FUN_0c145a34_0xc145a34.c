// FUN_0c145a34 @ 0xc145a34  (FUN_0c3a2658)

undefined4 FUN_0c145a34(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0xffffffea;
  }
  else {
    func_0x0c145eb4();
    iVar2 = iRam200b24d4;
    if (((param_1 == 0) || (*(int *)(iRam200b24d4 + 0x2c) == param_1)) ||
       (iVar2 = func_0x0c145910(param_1), iVar2 != 0)) {
      uVar1 = func_0x0c145ad0(iVar2,*param_2);
    }
    else {
      uVar1 = 0xfffffffd;
    }
    func_0x0c145ee8();
  }
  return uVar1;
}



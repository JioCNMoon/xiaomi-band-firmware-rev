//  @ 0xc3e6bf8  (thumb)

undefined4 FUN_0c3e6bf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)func_0x0c106e58(param_1,0xffffffff,param_3,param_4,param_4);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    iVar2 = func_0x0c1c075e();
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      uVar3 = func_0x0c1c073c(*piVar1,iVar2);
      func_0x0c0ffc0c(param_1,2);
      func_0x0c108804(param_1,uVar3);
      func_0x0c108f0e(param_1,0xfff0b9d8);
      iVar4 = func_0x0c0ffea4(param_1,0xffffffff);
      if (0 < iVar4) {
        FUN_0c3e6bf8(param_1);
      }
    }
    iVar2 = piVar1[3];
    if (iVar2 != 0) {
      for (iVar4 = 0; iVar4 < piVar1[2]; iVar4 = iVar4 + 1) {
        FUN_0c3e64e8(param_1,*piVar1,iVar4 * 0xc + piVar1[3]);
      }
      func_0x0c070790(iVar2);
      piVar1[2] = 0;
      piVar1[3] = 0;
    }
    if ((char)piVar1[1] != '\0') {
      func_0x0c1c2784(*piVar1);
    }
    func_0x0c0ffc0c(param_1,2);
    func_0x0c108804(param_1,*piVar1);
    func_0x0c106ea8(param_1);
    func_0x0c109c44(param_1,0xfff0b9d8);
    *piVar1 = 0;
    func_0x0c0ffd16(param_1,0xfffffffe);
  }
  return 0;
}



// sih6889_read_lra_f0 @ 0xc8e22a5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sih6889_read_lra_f0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)func_0x0c19df0c(param_1,1);
  if ((piVar1 != (int *)0x0) && (iVar2 = func_0x0c19e74c(param_1,1), iVar2 != 0)) {
    func_0x0c19e420(param_1,0xffffffff,_LAB_0c8e231c);
    func_0x0c19e154(param_1,_LAB_0c8e2320);
    iVar2 = func_0x0c19d990(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      func_0x0c19d3c4(param_1,0xfffffffc);
    }
    else {
      func_0x0c19d3c4(param_1,0xfffffffc);
      iVar2 = *piVar1;
      if (iVar2 != 0) goto LAB_0c8e2300;
    }
  }
  func_0x0c19fc20(param_1,1,_LAB_0c8e2318);
  iVar2 = 0;
LAB_0c8e2300:
  uVar3 = func_0x0c5971a8(iVar2);
  func_0x0c19e154(param_1,uVar3);
  return 1;
}



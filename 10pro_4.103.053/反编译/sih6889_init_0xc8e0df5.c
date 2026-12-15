// sih6889_init @ 0xc8e0df5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sih6889_init(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = func_0x0c8e076c();
  piVar2 = (int *)func_0x0c19df0c(param_1,2);
  if ((piVar2 != (int *)0x0) && (iVar3 = func_0x0c19e74c(param_1,2), iVar3 != 0)) {
    func_0x0c19e420(param_1,0xffffffff,_DAT_0c8e0e78);
    func_0x0c19e154(param_1,_DAT_0c8e0e7c);
    iVar3 = func_0x0c19d990(param_1,0xffffffff,0xfffffffe);
    if (iVar3 == 0) {
      func_0x0c19d3c4(param_1,0xfffffffc);
    }
    else {
      func_0x0c19d3c4(param_1,0xfffffffc);
      iVar3 = *piVar2;
      if (iVar3 != 0) goto LAB_0c8e0e58;
    }
  }
  func_0x0c19fc20(param_1,2,_DAT_0c8e0e74);
  iVar3 = 0;
LAB_0c8e0e58:
  uVar1 = func_0x0c596020(uVar1,iVar3);
  func_0x0c19e154(param_1,uVar1);
  return 1;
}



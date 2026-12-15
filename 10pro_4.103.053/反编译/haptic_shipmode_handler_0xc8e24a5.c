// haptic_shipmode_handler @ 0xc8e24a5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 haptic_shipmode_handler(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)func_0x0c19df0c(param_1,1);
  if ((piVar1 != (int *)0x0) && (iVar2 = func_0x0c19e74c(param_1,1), iVar2 != 0)) {
    func_0x0c19e420(param_1,0xffffffff,_LAB_0c8e251c);
    func_0x0c19e154(param_1,_LAB_0c8e2520);
    iVar2 = func_0x0c19d990(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      func_0x0c19d3c4(param_1,0xfffffffc);
    }
    else {
      func_0x0c19d3c4(param_1,0xfffffffc);
      iVar2 = *piVar1;
      if (iVar2 != 0) goto LAB_0c8e2500;
    }
  }
  func_0x0c19fc20(param_1,1,_LAB_0c8e2518);
  iVar2 = 0;
LAB_0c8e2500:
  uVar3 = func_0x0c597880(iVar2);
  func_0x0c19e154(param_1,uVar3);
  return 1;
}



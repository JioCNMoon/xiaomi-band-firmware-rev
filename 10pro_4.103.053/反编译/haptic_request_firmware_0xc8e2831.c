// haptic_request_firmware @ 0xc8e2831  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 haptic_request_firmware(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_50 [64];
  
  piVar1 = (int *)func_0x0c19df0c(param_1,1);
  if ((piVar1 != (int *)0x0) && (iVar2 = func_0x0c19e74c(param_1,1), iVar2 != 0)) {
    func_0x0c19e420(param_1,0xffffffff,_DAT_0c8e28b4);
    func_0x0c19e154(param_1,_DAT_0c8e28b8);
    iVar2 = func_0x0c19d990(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      func_0x0c19d3c4(param_1,0xfffffffc);
    }
    else {
      func_0x0c19d3c4(param_1,0xfffffffc);
      iVar2 = *piVar1;
      if (iVar2 != 0) goto LAB_0c8e288e;
    }
  }
  func_0x0c19fc20(param_1,1,_DAT_0c8e28b0);
  iVar2 = 0;
LAB_0c8e288e:
  func_0x0c595e80(iVar2,auStack_50,0x40);
  func_0x0c19e154(param_1,auStack_50);
  return 1;
}



// sc6651_input_current @ 0xc8e1e21  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc6651_input_current(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c19df0c(param_1,1);
  if ((piVar1 != (int *)0x0) && (iVar2 = func_0x0c19e74c(param_1,1), iVar2 != 0)) {
    func_0x0c19e420(param_1,0xffffffff,_DAT_0c8e1e98);
    func_0x0c19e154(param_1,_DAT_0c8e1e9c);
    iVar2 = func_0x0c19d990(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      func_0x0c19d3c4(param_1,0xfffffffc);
    }
    else {
      func_0x0c19d3c4(param_1,0xfffffffc);
      if (*piVar1 != 0) {
        func_0x0c596970();
        return 0;
      }
    }
  }
  func_0x0c19fc20(param_1,1,_DAT_0c8e1e94);
  func_0x0c596970(0);
  return 0;
}



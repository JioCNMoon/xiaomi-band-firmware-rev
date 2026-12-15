// fs3002_i2c_write_cnt @ 0xc8e1aa1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fs3002_i2c_write_cnt(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c19df0c(param_1,1);
  if ((piVar1 != (int *)0x0) && (iVar2 = func_0x0c19e74c(param_1,1), iVar2 != 0)) {
    func_0x0c19e420(param_1,0xffffffff,_LAB_0c8e1b18);
    func_0x0c19e154(param_1,_LAB_0c8e1b1c);
    iVar2 = func_0x0c19d990(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      func_0x0c19d3c4(param_1,0xfffffffc);
    }
    else {
      func_0x0c19d3c4(param_1,0xfffffffc);
      if (*piVar1 != 0) {
        func_0x0c5975a8();
        return 0;
      }
    }
  }
  func_0x0c19fc20(param_1,1,_LAB_0c8e1b14);
  func_0x0c5975a8(0);
  return 0;
}



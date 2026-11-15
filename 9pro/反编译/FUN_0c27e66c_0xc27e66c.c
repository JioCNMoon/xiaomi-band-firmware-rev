//  @ 0xc27e66c  (thumb)

void FUN_0c27e66c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  uRam200a9ca8 = param_1;
  uRam200a9cac = param_2;
  iVar1 = func_0x0c3c8910();
  if (iVar1 == 2) {
    func_0x0c06b0e8(6,0x2c6be7cb,0x2c624167,0x2c6bff09);
  }
  else {
    func_0x0c2273f4(0);
    iVar1 = func_0x0c3c8910();
    if ((iVar1 != 2) && (iVar1 = func_0x0c21cc10(), iVar1 != 0)) {
      func_0x0c06b0e8(6,0x2c6be7f7,0x2c624167,0x2c6bff09);
      if (cRam200cab62 != '\0') {
        func_0x0c215558(0);
      }
    }
    func_0x0c435c48();
    func_0x0c3c6b18(0);
  }
  return;
}



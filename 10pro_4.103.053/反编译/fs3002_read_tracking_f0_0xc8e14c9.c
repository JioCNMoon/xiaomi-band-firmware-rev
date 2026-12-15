// fs3002_read_tracking_f0 @ 0xc8e14c9  (thumb)

undefined4 fs3002_read_tracking_f0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c8e076c();
  iVar2 = func_0x0c19d920(param_1,2);
  if (iVar2 == 0) {
    iVar2 = func_0x0c19d8b0(param_1,2);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = func_0x0c19dd60(param_1,2,0);
  }
  else {
    iVar2 = func_0x0c19df0c(param_1,2);
  }
  if (iVar2 != 0) {
    func_0x0c5963e8(uVar1);
  }
  return 0;
}



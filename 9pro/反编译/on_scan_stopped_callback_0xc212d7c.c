// on_scan_stopped_callback @ 0xc212d7c  (thumb)

void on_scan_stopped_callback(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = iRam200cac2c;
  if ((param_2 == 0x12) && (iRam200cac2c != 0)) {
    func_0x0c06b0e8(6,0x2c69856a,0x2c7ad4c0,0x2c699114,param_4);
    iVar2 = *(int *)(iVar2 + 0x14);
    if (iVar2 != 0) {
      uVar1 = func_0x0c0645e0(0x2c69853c);
      func_0x0c1f01be(iVar2,uVar1);
    }
  }
  return;
}



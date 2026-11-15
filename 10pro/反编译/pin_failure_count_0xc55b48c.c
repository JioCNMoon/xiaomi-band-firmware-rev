// pin_failure_count @ 0xc55b48c  (FUN_0c3a2658)

undefined4 pin_failure_count(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c9b323c(0x2cbd4ddc,0x10,param_3,param_4,param_4);
  if (param_1 == 2) {
    if (cRam2011cc17 == '\x02') {
      func_0x0c4c8870(*(undefined4 *)(iRam2011cc48 + 0x10),7,0);
    }
    else {
      func_0x0c4c8870(*(undefined4 *)(iRam2011cc48 + 0xc),7,0);
    }
    return 0;
  }
  if (param_1 == 1) {
    if (cRam2011cc17 != '\x01') {
      iVar1 = func_0x0c55940c();
      if ((-1 < iVar1) && (cRam2011cc15 == '\0')) {
        func_0x0c4c8870(*(undefined4 *)(iRam2011cc48 + 8),7);
        iVar1 = func_0x0c9ae6a8();
        if (iVar1 < 0xb) {
          return 3;
        }
        return 0;
      }
      return 2;
    }
  }
  else if ((param_1 == 3) && (cRam2011cc17 != '\x03')) {
    func_0x0c4c8870(*(undefined4 *)(iRam2011cc48 + 0x1c),7,0);
    return 0;
  }
  func_0x0c130d20(6,0x2cbd620c,0x2cbd4ddc,0x2cd36ba4);
  return 3;
}



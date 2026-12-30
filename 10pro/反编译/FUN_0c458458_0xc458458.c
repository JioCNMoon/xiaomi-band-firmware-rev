// FUN_0c458458 @ 0xc458458  (thumb)

void FUN_0c458458(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = uRam200d0df4;
  if (iRam20110300 != 0) {
    if (cRam200d0df5 != '\x03') {
      if (iRam201102fc != 0) {
        uRam200d0df4 = 2;
        cRam200d0df5 = uVar1;
        return;
      }
      goto LAB_0c458494;
    }
    func_0x0c4c91b0(iRam20110300,1,param_3,3,param_4);
  }
  uVar1 = uRam200d0df4;
  if (iRam201102fc != 0) {
    if (cRam200d0df5 != '\x03') {
      uRam200d0df4 = 2;
      cRam200d0df5 = uVar1;
      return;
    }
    func_0x0c4c91b0(iRam201102fc,1);
  }
LAB_0c458494:
  if ((iRam201102f8 != 0) && (cRam200d0df5 == '\x03')) {
    func_0x0c4c91b0(iRam201102f8,1);
  }
  cRam200d0df5 = uRam200d0df4;
  uRam200d0df4 = 2;
  return;
}



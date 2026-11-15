//  @ 0xc1b0d04  (thumb)

void FUN_0c1b0d04(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_2 == 0x2c646fbc) {
    uVar1 = param_4[2];
  }
  else {
    if (param_2 != 0x2c6784b0) {
      if (param_2 == 0x2c673054) {
        func_0x0c41918c(*(undefined4 *)(param_1 + 0x10));
        return;
      }
      if (param_2 != 0x2c67305c) {
        return;
      }
      if (*(char *)((int)param_4 + 0xd) != '\x03') {
        return;
      }
      func_0x0c4191f4(*(undefined4 *)(param_1 + 0x10));
      return;
    }
    uVar2 = func_0x0c486a24(*param_4,param_4[1],1000000,0);
    uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
    func_0x0c419374(*(undefined4 *)(param_1 + 0x10),uVar1,(int)uVar2,uVar1,
                    *(undefined4 *)(param_1 + 0x14),*(undefined1 *)(param_4 + 2),
                    cRam200be700 == '\0',cRam200a1abc == '\0');
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}



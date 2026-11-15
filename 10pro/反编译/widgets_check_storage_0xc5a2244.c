// widgets_check_storage @ 0xc5a2244  (FUN_0c3a2658)

void widgets_check_storage(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  char acStack_20 [12];
  
  iVar1 = func_0x0c5a7370();
  if (iVar1 != 0) {
    func_0x0c3fed68(acStack_20,7);
    uVar2 = func_0x0c5a7384();
    if (acStack_20[0] == '\0') {
      func_0x0c130d20(6,0x2cbe5af0,0x2cb8d474,0x2cd3dbf4);
      iVar3 = func_0x0c5a7370();
      func_0x0c990a1c(*(undefined4 *)(iVar3 + 0x40),1);
      func_0x0c990990(*(undefined4 *)(iVar1 + 0x40),0,1);
      func_0x0c9908dc(*(undefined4 *)(iVar1 + 0x18));
      func_0x0c4c7ba8(uVar2);
      cVar4 = *(char *)(iVar1 + 0x10);
      if (cVar4 == '\0') {
        func_0x0c5a1b28(iVar1);
        cRam2011f8d8 = 3;
        func_0x0c5a7544();
        return;
      }
      if (cVar4 == '\x01') {
        cRam2011f8d8 = 3;
        func_0x0c5a755c();
        return;
      }
    }
    else {
      cVar4 = *(char *)(iVar1 + 0x10);
      if (cVar4 == '\0') {
        func_0x0c5a1b28(iVar1);
        func_0x0c130d20(6,0x2cbe5b08,0x2cb8d474,0x2cd3dbf4);
        cRam2011f8d8 = 2;
        user_changed_confirm_btn_cb();
        func_0x0c5a7574();
        return;
      }
      if (cVar4 == '\x01') {
        cRam2011f8d8 = 2;
        iVar1 = func_0x0c5a7370();
        if (iVar1 == 0) {
          return;
        }
        user_changed_confirm_btn_cb();
        func_0x0c5a7398(1);
        cRam2011f8d8 = cVar4;
        if (*(char *)(iVar1 + 0x10) == '\0') {
          func_0x0c5a7514();
        }
        else {
          func_0x0c5a74fc();
        }
        func_0x0c5a1e7c();
        return;
      }
    }
    func_0x0c130d20(6,0x2cbe5b38,0x2cb8d474,0x2cd3dbf4,cVar4);
  }
  return;
}



// hrlabel_value_refresh @ 0xc1a3250  (thumb)

void hrlabel_value_refresh(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_2 + 0x70);
  if (cVar1 == '\0') {
    func_0x0c06b0e8(7,0x2c677459,0x2c676842);
    if (*(char *)(param_1 + 0x2a) == '\0') {
      get_measure_flag(param_1);
      func_0x0c06b0e8(6,0x2c677467,0x2c676842,*(undefined4 *)(param_1 + 0x2c),
                      *(undefined1 *)(param_1 + 0x29),0,*(undefined4 *)(param_1 + 0x6c),
                      *(undefined4 *)(param_1 + 0x70));
    }
    if (*(char *)(param_1 + 0xf) != '\x02') {
      return;
    }
    uVar2 = 0x2c677482;
    *(undefined1 *)(param_1 + 0xf) = 4;
  }
  else {
    if (cVar1 == '\x01') {
      func_0x0c06b0e8(6,0x2c67749d,0x2c676842);
      func_0x0c1879ac(param_1,0x2c676420,0);
      widget_enable(param_1);
      func_0x0c09996e(*(int *)(param_1 + 0x14) + 0x18);
      func_0x0c09996e(*(int *)(param_1 + 0x18) + 0x18);
      func_0x0c09996e(*(int *)(param_1 + 0x24) + 0x18);
      *(undefined1 *)(param_1 + 0x2b) = 0;
      *(undefined1 *)(param_1 + 0x7c) = 0;
      return;
    }
    if (cVar1 == '\x02') {
      if (*(int *)(param_1 + 0x84) < (int)(uint)(*(int *)(param_1 + 0x80) == 0)) {
        return;
      }
      FUN_0c1a310c(param_1,0x13,1);
      *(undefined1 *)(param_1 + 0x29) = 3;
      func_0x0c09996e(*(int *)(param_1 + 0x1c) + 0x18);
      return;
    }
    if (cVar1 != '\x03') {
      return;
    }
    func_0x0c1879ac(param_1,0x2c5ebadc,0);
    func_0x0c09996e(*(int *)(param_1 + 0x20) + 0x18);
    uVar2 = 0x2c6774ab;
  }
  func_0x0c06b0e8(6,uVar2,0x2c676842);
  return;
}



// wzpgUPdkovAeDCtl @ 0xc049d4c  (thumb)

void wzpgUPdkovAeDCtl(uint param_1)

{
  int iVar1;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined8 uStack_20;
  int iStack_18;
  
  if (piRam200b0e70 == (int *)0x0) {
    for (; 1000 < param_1; param_1 = param_1 - 1000) {
      for (uStack_20._0_4_ = piRam200b0e70; (int)(int *)uStack_20 < 5000;
          uStack_20._0_4_ = (int *)((int)(int *)uStack_20 + 1)) {
      }
    }
    for (; 100 < param_1; param_1 = param_1 - 100) {
      for (uStack_20._0_4_ = (int *)0x0; (int)(int *)uStack_20 < 500;
          uStack_20._0_4_ = (int *)((int)(int *)uStack_20 + 1)) {
      }
    }
    for (; 10 < param_1; param_1 = param_1 - 10) {
      for (uStack_20._0_4_ = (int *)0x0; (int)(int *)uStack_20 < 0x32;
          uStack_20._0_4_ = (int *)((int)(int *)uStack_20 + 1)) {
      }
    }
    for (; param_1 != 0; param_1 = param_1 - 1) {
      for (uStack_20._0_4_ = (int *)0x0; (int)(int *)uStack_20 < 5;
          uStack_20._0_4_ = (int *)((int)(int *)uStack_20 + 1)) {
      }
    }
  }
  else {
    if (*(code **)(*piRam200b0e70 + 0xc) == (code *)0x0) {
      func_0x0c47de10(piRam200b0e70,&uStack_40);
    }
    else {
      (**(code **)(*piRam200b0e70 + 0xc))();
    }
    iVar1 = 1000000;
    uStack_20 = func_0x0c486a24(param_1,0,1000000,0);
    iStack_18 = iVar1 * 1000;
    func_0x0c064914(&uStack_40,&uStack_20,&uStack_30);
    while (((int)((iStack_3c - iStack_2c) - (uint)(uStack_40 < uStack_30)) < 0 !=
            (SBORROW4(iStack_3c,iStack_2c) !=
            SBORROW4(iStack_3c - iStack_2c,(uint)(uStack_40 < uStack_30))) ||
           (((int)((iStack_2c - iStack_3c) - (uint)(uStack_30 < uStack_40)) < 0 ==
             (SBORROW4(iStack_2c,iStack_3c) !=
             SBORROW4(iStack_2c - iStack_3c,(uint)(uStack_30 < uStack_40))) &&
            (iStack_38 < iStack_28))))) {
      if (*(code **)(*piRam200b0e70 + 0xc) == (code *)0x0) {
        func_0x0c47de10(piRam200b0e70,&uStack_40);
      }
      else {
        (**(code **)(*piRam200b0e70 + 0xc))();
      }
    }
  }
  return;
}



// mijia_manifest @ 0xc337740  (FUN_0c3a2658)

undefined4 mijia_manifest(void)

{
  int iVar1;
  undefined4 uStack_1c;
  int iStack_18;
  undefined2 uStack_14;
  
  iStack_18 = 0;
  uStack_14 = 0;
  uStack_1c = 0xc003;
  iVar1 = func_0x0c3358bc(uRam201068a4,&uStack_1c);
  if (iVar1 == 0) {
    uStack_14 = 0;
    uStack_1c._2_2_ = 0;
    uStack_1c._0_2_ = 0xc104;
    iStack_18 = iVar1;
    iVar1 = func_0x0c3358bc(uRam201068a4,&uStack_1c);
    if (iVar1 == 0) {
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x1d0);
      iVar1 = func_0x0c3358bc(uRam201068a4,&uStack_1c,2);
      if (iVar1 == 0) {
        return 0;
      }
      func_0x0c130d20(3,0x2cb63d88);
      func_0x0c130d20(3,0x2cb648d4);
    }
    else {
      func_0x0c130d20(3,0x2cb63dac);
      func_0x0c130d20(3,0x2cb64aa4,0x2cd05f78);
    }
  }
  else {
    func_0x0c130d20(3,0x2cb63dac);
    func_0x0c130d20(3,0x2cb64a7c,0x2cd05f78);
  }
  return 0xffffffff;
}



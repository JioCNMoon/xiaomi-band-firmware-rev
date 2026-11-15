// disturb_view_on_destroy @ 0xc0a6c3c  (FUN_0c3a2658)

void disturb_view_on_destroy(int param_1)

{
  undefined1 uVar1;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    iStack_28 = param_1;
    uVar1 = func_0x0c07fc54();
    uStack_24 = CONCAT31(uStack_24._1_3_,uVar1);
    func_0x0c0a67dc(uRam201032a0,&iStack_28,0);
    return;
  }
  NT(uRam201032a0,0);
  return;
}



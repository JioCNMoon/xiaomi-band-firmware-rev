// health_db_save @ 0xc418c0c  (FUN_0c3a2658)

void health_db_save(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 2) {
    iVar1 = func_0x0c5bd8ac();
    if (iVar1 == 0) {
      func_0x0c130d20(4,0x2cb901ec,0x2cb8e884,0x2cd1c838);
      return;
    }
    iVar1 = func_0x0c6f19b4();
    func_0x0c130d20(4,0x2cb9021c,0x2cb8e884,0x2cd1c838,iVar1);
    if (iVar1 != 0) {
      uVar2 = func_0x0c6f1a84();
      func_0x0c981584(0x1e0001,0,1);
      uorb_data_update_cb(0);
      func_0x0c130d20(4,0x2cb90238,0x2cb8e884,0x2cd1c838,uVar2);
    }
  }
  else if ((param_2 == 0x12) && (iRam2010e56c != 0)) {
    if (cRam2010e561 == '\0') {
      health_common_check_overflow_init();
    }
    else if (iRam2010e564 != 0) {
      func_0x0c4c8de8();
      iRam2010e564 = 0;
      iRam2010e564 = func_0x0c41bfbc(iRam2010e56c);
    }
  }
  return;
}



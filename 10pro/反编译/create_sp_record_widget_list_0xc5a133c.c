// create_sp_record_widget_list @ 0xc5a133c  (FUN_0c3a2658)

void create_sp_record_widget_list(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  func_0x0c130d20(6,0x2cbdc4fc,0x2cbe5570,0x2cd3db14);
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 == 0) {
    if (param_2 == 0) {
      func_0x0c130d20(3,0x2cbe5698,0x2cbe5570,0x2cd3daf4);
    }
    else {
      bVar1 = false;
      if (iRam2011f8d0 == 0) {
        iRam2011f8d0 = func_0x0c59e9d0();
        bVar1 = iRam2011f8d0 == 0;
      }
      uRam2011f8b0 = bVar1;
      if (iRam2011f8cc == 0) {
        iRam2011f8cc = func_0x0c4c81e0(param_2,0);
        func_0x0c567cc0();
        func_0x0c4c83f0(iRam2011f8cc,&UNK_0c6608dd,0x24,0);
      }
      func_0x0c5a0b1c(iRam2011f8cc);
    }
  }
  else {
    iVar2 = func_0x0c4c81d8(param_2);
    if (iVar2 != 0) {
      if (iRam2011f8d0 == 0) {
        iRam2011f8d0 = func_0x0c59e9d0();
        uRam2011f8b0 = iRam2011f8d0 == 0;
      }
      else {
        uRam2011f8b0 = false;
      }
      func_0x0c130d20(6,0x2cbe56ec,0x2cbe5570,0x2cd3db14,uRam2011f8b0);
      func_0x0c5a0b1c(iRam2011f8cc);
    }
  }
  func_0x0c4c8960(param_2,2);
  if (iRam2011f8bc != 0) {
    func_0x0c4c8960(iRam2011f8bc,0x4000);
  }
  func_0x0c4c9570(param_2,&UNK_0c660a19);
  func_0x0c4c83f0(param_2,&UNK_0c660a19,4,0);
  return;
}



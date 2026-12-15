// bt_drv_reg_op_data_bakeup_init @ 0xc99dbdc  (thumb)

undefined4 bt_drv_reg_op_data_bakeup_init(int param_1)

{
  code *pcVar1;
  undefined1 auStack_bc [172];
  
  uRam2011e744 = uRam2011e744 | 2;
  func_0x0cbbb388(0x2011e6a8,*(undefined4 *)(param_1 + 8),0x9b);
  pcVar1 = pcRam2011e750;
  if (((bRam2011e6cf < 3) && ((int)(uRam2011e74c << 0x1f) < 0)) && ((uRam2011e74c & 0x8400) != 0)) {
    uRam2011e74c = uRam2011e74c & 0xffffffbf;
    pcRam2011e748 = pcRam2011e750;
    uRam2011e76c = 0;
    func_0x0cbbb388(auStack_bc,0x2011e6a8,0x9b);
    (*pcVar1)(5,auStack_bc);
    return 1;
  }
  return 1;
}



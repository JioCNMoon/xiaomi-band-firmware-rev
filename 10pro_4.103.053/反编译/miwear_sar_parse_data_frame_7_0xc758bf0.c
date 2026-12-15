// miwear_sar_parse_data_frame_7 @ 0xc758bf0  (thumb)

undefined4 miwear_sar_parse_data_frame_7(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7f904,0x2cc5785c,0x2cddacbc);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c5f6ed4();
    FUN_0c5f6f20(uVar1,*(undefined4 *)(iRam2010d5b8 + param_2 * 0x1c),
                 *(undefined4 *)(iRam2010d5b8 + param_2 * 0x1c + 4),0,0,0,5);
    uVar2 = FUN_0c5f7a38(uVar1);
    FUN_0c88e544(uRam2010d5c0,uVar2);
    func_0x0c595e50(uVar2,0xc758951,7,param_2);
    func_0x0c5964b8(uVar2,4);
    uVar2 = FUN_0c5f77ac(uVar1);
    func_0x0c596ca0(uVar2,3);
    uVar2 = FUN_0c5f7758(uVar1);
    iVar3 = FUN_0c87f16c();
    if (iVar3 != 0) {
      func_0x0c597708(uVar2,0x4000 / iVar3);
    }
    func_0x0c596248(uVar2,0x40);
    FUN_0c5f7524(uVar1);
    uVar2 = FUN_0c5f7a38(uVar1);
    func_0x0c5964b8(uVar2,2);
    if (param_2 == iRam200e1f60) {
      func_0x0c595f40(uVar2,0);
      func_0x0c596678(uVar2,1);
      return uVar1;
    }
    func_0x0c595f40(uVar2,1);
    func_0x0c596678(uVar2,0);
  }
  return uVar1;
}



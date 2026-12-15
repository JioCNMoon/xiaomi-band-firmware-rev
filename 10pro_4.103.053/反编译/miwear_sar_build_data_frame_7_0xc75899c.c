// miwear_sar_build_data_frame_7 @ 0xc75899c  (thumb)

void miwear_sar_build_data_frame_7(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_0c5f7534(param_2,*(undefined4 *)(iRam2010d5b8 + param_3 * 0x1c),
                 *(undefined4 *)(iRam2010d5b8 + param_3 * 0x1c + 4),0,param_3,
                 iRam200e1f60 == param_3);
    iVar1 = FUN_0c5f7a38(param_2);
    if (iVar1 != 0) {
      func_0x0c5964a8(iVar1,0xc758951);
      func_0x0c595e50(iVar1,0xc758951,7,param_3);
    }
    uVar2 = FUN_0c5f7758(param_2);
    iVar1 = FUN_0c87f16c();
    if (iVar1 != 0) {
      func_0x0c597708(uVar2,0x4000 / iVar1);
    }
    func_0x0c596248(uVar2,0x40);
    FUN_0c5f7524(param_2);
    uVar2 = FUN_0c5f7a38(param_2);
    bVar3 = param_3 == iRam200e1f60;
    if (bVar3) {
      func_0x0c595f40(uVar2,0);
    }
    else {
      func_0x0c595f40(uVar2,1);
    }
    (*(code *)0x1c0293ed)(uVar2,bVar3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc57868,0x2cc5785c,0x2cddacd0);
  return;
}



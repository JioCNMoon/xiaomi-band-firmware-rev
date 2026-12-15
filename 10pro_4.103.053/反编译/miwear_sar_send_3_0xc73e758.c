// miwear_sar_send_3 @ 0xc73e758  (thumb)

undefined4 miwear_sar_send_3(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c5974f0();
  uVar1 = FUN_0c5f6ed4(param_1);
  if (param_2 == 0) {
    uVar2 = FUN_0ca41974(0x2cc86460);
    FUN_0c5f6f20(uVar1,0,uVar2,0,0,0,1);
    uVar2 = FUN_0c5f7a38(uVar1);
    func_0x0c595e50(uVar2,&UNK_0c73e8a9,7,0);
    func_0x0c5964b8(uVar2,4);
    if (iRam2010cc28 != 0) {
      (**(code **)(iRam2010cc28 + 0x1c))(iRam2010cc28,0xc73e7e5,uVar1,0);
      return uVar1;
    }
    FUN_0c5f7a48(uVar1,uRam200e0240);
  }
  return uVar1;
}



// FUN_0c4afeba @ 0xc4afeba  (thumb)

void FUN_0c4afeba(void)

{
  int iVar1;
  
  uRam2011347c = FUN_0c125c38(0x2cbaec98);
  uRam20113480 = FUN_0c125c38(0x2cbaecd4);
  uRam20113484 = FUN_0c125c38(0x2cbaecb8);
  FUN_0c40a950(*puRam20113488,uRam2011347c);
  widget_allday_result_enable(puRam20113488[2],uRam20113480);
  func_0x0c4c8ef0(puRam20113488[2],*puRam20113488,0xe,0,0x14);
  widget_allday_result_enable(puRam20113488[3],uRam20113484);
  func_0x0c4c8ef0(puRam20113488[3],puRam20113488[2],0xe,0,8);
  iVar1 = FUN_0c3fb834();
  if ((iVar1 != 0) && (iVar1 = FUN_0c408ae0(puRam20113488[3]), iVar1 != 0)) {
    func_0x0c4c80e8(iVar1,0x38);
    func_0x0c4c8830(iVar1,3,0);
  }
  return;
}



// FUN_0c51ea20 @ 0xc51ea20  (thumb)

void FUN_0c51ea20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char acStack_4c [8];
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  int iStack_3c;
  
  FUN_0c130d20(6,0x2cbc5f60,0x2cbc5d94,0x2cd2d854);
  uRam20118954 = param_2;
  render_data_share_device_view(auStack_44);
  uRam20118950 = func_0x0c4c8f30(param_2);
  uRam2011894c = func_0x0c4c8f30(param_2);
  readjust_scroll(acStack_4c,10);
  if (acStack_4c[0] == '\x01') {
    if (iStack_3c < 0xc) {
      func_0x0c4c8d60(uRam20118950,0x2cbe5ea4,iStack_3c,uStack_40);
      uVar1 = 0x2cb8a400;
    }
    else {
      if (iStack_3c != 0xc) {
        iStack_3c = iStack_3c + -0xc;
      }
      func_0x0c4c8d60(uRam20118950,0x2cbe5ea4,iStack_3c,uStack_40);
      uVar1 = 0x2cb8a3f4;
    }
    uVar2 = uRam2011894c;
    uVar1 = FUN_0c125c38(uVar1);
    func_0x0c4c9490(uVar2,uVar1);
    func_0x0c4c8a70(uRam2011894c,0xffffff,0);
    FUN_0c3ff898(uRam2011894c,0x2010d0cc,0xff,0);
    func_0x0c4c8830(uRam2011894c,3,0);
    func_0x0c4c8628(uRam2011894c,0x87,0x200007d1);
    func_0x0c4c9188(uRam2011894c,1,0x49,0x48);
    func_0x0c4c8a70(uRam20118950,0xffffff,0);
    FUN_0c3ff898(uRam20118950,0x2010d0cc,0xff,0);
    func_0x0c4c8830(uRam20118950,1,0);
    func_0x0c4c8628(uRam20118950,0xbe,0x200007d1);
    func_0x0c4c8ef0(uRam20118950,uRam2011894c,0x14,0,0);
  }
  else {
    func_0x0c4c8d60(uRam20118950,0x2cbe5ea4,iStack_3c,uStack_40);
    func_0x0c4c8a70(uRam20118950,0xffffff,0);
    FUN_0c3ff898(uRam20118950,0x2010d0cc,0xff,0);
    func_0x0c4c8628(uRam20118950,0x200007d1,0x50);
    func_0x0c4c9188(uRam20118950,2,0,0x48);
  }
  uVar1 = func_0x0c4c8f30(param_2);
  uRam20118948 = uVar1;
  uVar2 = FUN_0c125c38(0x2cbc5f8c);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c8a70(uRam20118948,0xffffff,0);
  EsdRegRead(uRam20118948,0);
  func_0x0c4c8628(uRam20118948,0x172,0x200007d1);
  func_0x0c4c8bf8(uRam20118948,3);
  func_0x0c4c8830(uRam20118948,2,0);
  func_0x0c4c8af8(uRam20118948,0x2a,0);
  func_0x0c4c9188(uRam20118948,2,0,0xa0);
  uVar1 = FUN_0c9a7fe0(param_2);
  uRam20118944 = uVar1;
  uVar2 = FUN_0c125c38(uRam2cd1a6f8);
  FUN_0c9a80bc(uVar1,uVar2,10);
  uVar1 = FUN_0c9a82a4(uRam20118944);
  func_0x0c4c8628(uVar1,0xe6,0x200007d1);
  func_0x0c4c8bf8(uVar1,3);
  func_0x0c4c8830(uVar1,2,0);
  uVar1 = uRam20118944;
  func_0x0c4c8628(uRam20118944,0xf0,0x60);
  func_0x0c4c8cb8(uVar1,0xd84ff,0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c8500(uVar1,0x7fff,0);
  func_0x0c4c83f8(uVar1,0xcc,0x20);
  FUN_0c9a8004(uVar1,0xf0,0x60,0x20);
  func_0x0c4c83f0(uVar1,&UNK_0c5de381,7,0);
  func_0x0c4c8ef0(uRam20118944,uRam20118948,0xe,0,0x20);
  uVar1 = FUN_0c9a7fe0(param_2);
  uRam20118940 = uVar1;
  uVar2 = FUN_0c125c38(uRam2cd1a714);
  FUN_0c9a80bc(uVar1,uVar2);
  uVar1 = uRam20118940;
  func_0x0c4c8628(uRam20118940,0xf0,0x60);
  func_0x0c4c8cb8(uVar1,0x1a1a1a,0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c8500(uVar1,0x7fff,0);
  func_0x0c4c83f8(uVar1,0xcc,0x20);
  FUN_0c9a8004(uVar1,0xf0,0x60,0x20);
  func_0x0c4c83f0(uVar1,&UNK_0c5de381,7,0);
  func_0x0c4c8ef0(uRam20118940,uRam20118944,0xe,0,8);
  uRam200d8808 = view_page_create(&UNK_0c5de1a9,0x1e,0x2cd2d8cf);
  uRam200d8800 = view_page_create(&UNK_0c5de119,0);
  list_create_ofview();
  return;
}



// FUN_0c51ea4e @ 0xc51ea4e  (thumb)

void FUN_0c51ea4e(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  
  *unaff_r4 = in_r3;
  uRam2011894c = func_0x0c4c8f30();
  readjust_scroll(unaff_r7 + 5,10);
  if (*(char *)(unaff_r7 + 5) == '\x01') {
    iVar3 = unaff_r7[9];
    if (iVar3 < 0xc) {
      func_0x0c4c8d60(*unaff_r4,0x2cbe5ea4,iVar3,unaff_r7[8]);
      uVar1 = 0x2cb8a400;
    }
    else {
      if (iVar3 != 0xc) {
        iVar3 = iVar3 + -0xc;
      }
      func_0x0c4c8d60(*unaff_r4,0x2cbe5ea4,iVar3,unaff_r7[8]);
      uVar1 = 0x2cb8a3f4;
    }
    uVar2 = uRam2011894c;
    uVar1 = FUN_0c125c38(uVar1);
    func_0x0c4c9490(uVar2,uVar1);
    *(undefined2 *)unaff_r7 = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
    func_0x0c4c8a70(uRam2011894c,*unaff_r7,0);
    FUN_0c3ff898(uRam2011894c,0x2010d0cc,0xff,0);
    func_0x0c4c8830(uRam2011894c,3,0);
    func_0x0c4c8628(uRam2011894c,0x87,0x200007d1);
    func_0x0c4c9188(uRam2011894c,1,0x49,0x48);
    *(undefined2 *)(unaff_r7 + 1) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
    func_0x0c4c8a70(*unaff_r4,unaff_r7[1],0);
    FUN_0c3ff898(*unaff_r4,0x2010d0cc,0xff,0);
    func_0x0c4c8830(*unaff_r4,1,0);
    func_0x0c4c8628(*unaff_r4,0xbe,0x200007d1);
    func_0x0c4c8ef0(*unaff_r4,uRam2011894c,0x14);
  }
  else {
    func_0x0c4c8d60(*unaff_r4,0x2cbe5ea4,unaff_r7[9],unaff_r7[8]);
    *(undefined2 *)(unaff_r7 + 2) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 10) = 0xff;
    func_0x0c4c8a70(*unaff_r4,unaff_r7[2],0);
    FUN_0c3ff898(*unaff_r4,0x2010d0cc,0xff,0);
    func_0x0c4c8628(*unaff_r4,0x200007d1,0x50);
    func_0x0c4c9188(*unaff_r4,2,0,0x48);
  }
  uVar1 = func_0x0c4c8f30();
  uRam20118948 = uVar1;
  uVar2 = FUN_0c125c38(0x2cbc5f8c);
  func_0x0c4c9490(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 3) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0xff;
  func_0x0c4c8a70(uRam20118948,unaff_r7[3],0);
  EsdRegRead(uRam20118948,0);
  func_0x0c4c8628(uRam20118948,0x172,0x200007d1);
  func_0x0c4c8bf8(uRam20118948,3);
  func_0x0c4c8830(uRam20118948,2,0);
  func_0x0c4c8af8(uRam20118948,0x2a,0);
  func_0x0c4c9188(uRam20118948,2,0,0xa0);
  uVar1 = FUN_0c9a7fe0();
  uRam20118944 = uVar1;
  uVar2 = FUN_0c125c38(uRam2cd1a6f8);
  FUN_0c9a80bc(uVar1,uVar2,10);
  uVar1 = FUN_0c9a82a4(uRam20118944);
  func_0x0c4c8628(uVar1,0xe6,0x200007d1);
  func_0x0c4c8bf8(uVar1,3);
  func_0x0c4c8830(uVar1,2,0);
  uVar1 = uRam20118944;
  *(undefined2 *)(unaff_r7 + 4) = 0x84ff;
  *(undefined1 *)((int)unaff_r7 + 0x12) = 0xd;
  func_0x0c4c8628(uVar1,0xf0,0x60);
  func_0x0c4c8cb8(uVar1,unaff_r7[4],0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c8500(uVar1,0x7fff,0);
  func_0x0c4c83f8(uVar1,0xcc,0x20);
  FUN_0c9a8004(uVar1,0xf0,0x60,0x20);
  func_0x0c4c83f0(uVar1,&UNK_0c5de381,7,0);
  func_0x0c4c8ef0(uRam20118944,uRam20118948,0xe,0);
  uVar1 = FUN_0c9a7fe0();
  uRam20118940 = uVar1;
  uVar2 = FUN_0c125c38(uRam2cd1a714);
  FUN_0c9a80bc(uVar1,uVar2);
  uVar1 = uRam20118940;
  *(undefined2 *)(unaff_r7 + 4) = 0x1a1a;
  *(undefined1 *)((int)unaff_r7 + 0x12) = 0x1a;
  func_0x0c4c8628(uVar1,0xf0,0x60);
  func_0x0c4c8cb8(uVar1,unaff_r7[4],0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c8500(uVar1,0x7fff,0);
  func_0x0c4c83f8(uVar1,0xcc,0x20);
  FUN_0c9a8004(uVar1,0xf0,0x60,0x20);
  func_0x0c4c83f0(uVar1,&UNK_0c5de381,7,0);
  func_0x0c4c8ef0(uRam20118940,uRam20118944,0xe,0);
  uRam200d8808 = view_page_create(&UNK_0c5de1a9,0x1e,0x2cd2d8cf);
  uRam200d8800 = view_page_create(&UNK_0c5de119,0);
  list_create_ofview();
  return;
}



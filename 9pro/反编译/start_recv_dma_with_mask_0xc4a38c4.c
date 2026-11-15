// start_recv_dma_with_mask @ 0xc4a38c4  (thumb)

undefined4 start_recv_dma_with_mask(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_30 [2];
  ushort uStack_2e;
  ushort uStack_2c;
  
  if ((cRam200e9b34 != '\0') && (param_3 == 0)) {
    return 0;
  }
  uRam200ae4d8 = 1;
  if (param_3 == 0) {
    puRam200ae4c4 = (undefined4 *)func_0x0c043d64(0);
  }
  func_0x0c4ada2c();
  iRam200ae41c = 0x3cd71c80;
  if (param_1 != 0) {
    iRam200ae41c = param_1;
  }
  iRam200ae43c = iRam200ae41c;
  iRam200e9b28 = iRam200ae41c;
  if (puRam200ae4c4 == (undefined4 *)0x0) goto LAB_0c4a3af0;
  if ((code *)*puRam200ae4c4 == (code *)0x0) goto LAB_0c4a3af0;
  (*(code *)*puRam200ae4c4)(puRam200ae4c4,auStack_30);
  uVar5 = (uint)uStack_2e;
  uVar6 = (uint)uStack_2c;
  do {
    func_0x0c4ad540(0x20,0x20,0);
    func_0x0c4ad568(0x1e,0x1f);
    func_0x0c4ad5dc(10,0xc);
    func_0x0c4ad608(10);
    func_0x0c4ad5b0(uVar5 + 0x1f,uVar6 + 0x15);
    func_0x0c4ad684(0,0x150,0x1e0);
    func_0x0c4ad684(1,0x150,0x1e0);
    func_0x0c4ad580(0,0);
    func_0x0c4ad580(1,0);
    func_0x0c4ad6c0(5,1);
    func_0x0c4ad634(5,0x14f,0x1df);
    func_0x0c4adaf0(0);
    func_0x0c4ad97c(1);
    func_0x0c4ad9b0(1);
    func_0x0c4ad8c0(1);
    func_0x0c4ad8d8(1);
    if (cRam200ae427 == '\x10') {
      uVar1 = 5;
    }
    else {
      uVar1 = 3;
    }
    func_0x0c4ad930(uVar1);
    func_0x0c4ad8a0(0,1);
    func_0x0c4ada9c(5);
    func_0x0c4adab4(0);
    func_0x0c4ada68(1);
    func_0x0c4ad8f0(0);
    func_0x0c4adb40(0xf);
    func_0x0c4ad914(8);
    uRam200ae3a0 = func_0x0c4ad504();
    func_0x0c4ad960();
    func_0x0c064c60(0x200e9b38,0,1);
    func_0x0c064c60(0x200e9b68,0,1);
    if (param_3 == 0) {
      func_0x0c064c60(uRam200ae3a8,0,2);
    }
    uVar6 = uRam200ae3a0;
    iVar2 = func_0x0c434708();
    if (iVar2 == 1) {
      *(undefined4 *)(iRame000ed08 + ((char)uVar6 + 0x10) * 4) = 0xc5233e5;
      DataSynchronizationBarrier(0xf);
    }
    else {
      func_0x0c498a40((int)(char)uVar6,0xc518a25);
    }
    uVar6 = uRam200ae3a0;
    uVar5 = (uint)(char)uRam200ae3a0;
    if ((int)uVar5 < 0) {
      *(undefined1 *)((uRam200ae3a0 & 0xf) + 0xe000ed14) = 0xa0;
    }
    else {
      *(undefined1 *)(uVar5 + 0xe000e400) = 0xa0;
      iVar4 = (uVar5 >> 5) * 4;
      iVar2 = 1 << (uVar6 & 0x1f);
      *(int *)(iVar4 + -0x1fff1d80) = iVar2;
      *(int *)(iVar4 + -0x1fff1f00) = iVar2;
    }
    func_0x0c064c60(uRam200ae3b8,0);
    func_0x0c4b1210(0xc5233f7);
    func_0x0c4b121c();
    FUN_0c4a2b58();
    func_0x0c4ad718(1);
    func_0x0c4ad730(0,1,5,6,5);
    func_0x0c4ad6e0(5,0);
    func_0x0c4adb08(0x1c);
    func_0x0c4adb24(5);
    func_0x0c4ad508(1);
    FUN_0c4a3884(0);
    if ((int)uRam200ae438 < 1) {
      uVar6 = uRam200ae438 & 0xff;
      func_0x0c4ad50c(uVar6,*(undefined4 *)(uVar6 * 4 + 0x200e9b28));
      func_0x0c4ad634(uVar6,0x150,0x1e0);
      func_0x0c4ad51c(uVar6,0x3f0);
      if ((int)uRam200ae438 < 1) {
        func_0x0c4ad780(uRam200ae438,*(undefined1 *)((uRam200ae438 & 0xff) * 4 + 0x2c7a46c8));
        if ((int)uRam200ae438 < 1) {
          func_0x0c4ad6e0(5,0);
          FUN_0c4a37a8(uRam200ae454,uRam200ae455);
          FUN_0c4a3884(1);
          if (param_3 == 0) {
            iRam200ae4cc = param_3;
            iRam200ae4d0 = param_3;
            func_0x0c434aa8(0);
            func_0x0c049fb8(0x200ae4ec);
            func_0x0c0491f0(0x200ae4dc);
            uRam200ae4a4 = 0;
            iRam200ae498 = iRam200ae41c;
            uRam200ae4b8 = 0;
          }
          func_0x0c4ad97c(1);
          func_0x0c4ad9b0(1);
          func_0x0c4ada84(1);
          if (param_3 == 0) {
            FUN_0c4a2e40();
            func_0x0c434cc0(0,0xc5236f5);
            iRam200e9b5c = param_1;
            uRam200e9b60 = param_2;
            if (param_1 == 0) {
              iRam200e9b5c = 0x3cd71c80;
            }
          }
          cRam200e9b34 = 1;
          return 0;
        }
        func_0x0c434630(0x11,0x2c64bb12,0x2c7a4636);
        uVar3 = 0x787;
        uVar1 = 0x2c7a451f;
      }
      else {
        func_0x0c434630(0x11,0x2c64bb12,0x2c7a46a3);
        uVar3 = 0xa73;
        uVar1 = 0x2c7a459e;
      }
    }
    else {
      func_0x0c434630(0x11,0x2c64bb12,0x2c7a46b5);
      uVar3 = 0xa86;
      uVar1 = 0x2c7a45c8;
    }
    func_0x0c064b8a(uVar1,uVar3,0x2c7a440d);
LAB_0c4a3af0:
    uVar6 = 0x1e0;
    uVar5 = 0x150;
  } while( true );
}



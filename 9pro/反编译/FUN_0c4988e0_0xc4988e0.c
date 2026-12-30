// FUN_0c4988e0 @ 0xc4988e0  (thumb)

undefined4 FUN_0c4988e0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_r10;
  
  uRam200e3140 = 0;
  uRam200ae250 = 0;
  uRam200e2d78 = param_4;
  func_0x0c4349c0(0x200e2d5c,0,0x1c);
  func_0x0c4349c0(0x200845a4,0,0x1000);
  uVar3 = 0x200e313c;
  uRam200e2d66 = 2;
  if (cRam200e313c == '\0') {
    iVar1 = file_upload_suspend_callback(2,1);
    cRam200e313c = (char)iVar1;
    if (iVar1 == 0xff) {
      func_0x0c434630(0x41,0x2c7a1468,0x2c7a10ef);
      return 0xffffffff;
    }
  }
  cRam200e2d5c = cRam200e313c;
  uRam200e2d61 = uRam200ae250;
  uRam200e2d60 = uRam200ae250;
  uRam200e2d62 = 0x101;
  uRam200e2d64 = 0x200;
  bRam200e2d5d = bRam200e2d5d & 0xf;
  puRam200e2d70 = &UNK_0c518765;
  uVar2 = (param_3 + 0xffeU) / 0xfff;
  uRam200e2d68 = param_2;
  iRam200e2d6c = param_1;
  if (uVar2 != 1) {
    uVar4 = 0;
    unaff_r10 = 0x200e2d5c;
    uVar2 = uVar2 - 1;
    iVar1 = 0x200845a4;
    do {
      uVar3 = uVar4;
      param_1 = iVar1;
      if (uVar4 < uVar2) goto LAB_0c4989cc;
      uVar3 = uVar4 * 0xfff;
      param_3 = param_3 + uVar4 * -0xfff;
      uRam200e2d5e = (ushort)param_3;
      param_2 = uVar2;
LAB_0c49899c:
      FUN_0c4aca64(iVar1,0x200e2d5c,0,1);
      uVar2 = param_2;
      do {
        XMYXJg5UQLiFbkuJ(0);
        FUN_0c4b25c8();
        iVar1 = FUN_0c4ace74(0x200845a4,0x200e2d5c);
        if (iVar1 == 0) {
          return 0;
        }
        func_0x0c434630(0x10,0x2c7a1482);
        iVar1 = FUN_0c064b8a(0x2c7a127f,0x17e,0x2c7a1490);
LAB_0c4989cc:
        param_1 = param_1 + 0x10;
        uRam200e2d5e = 0xfff;
        iVar1 = FUN_0c4aca64(iVar1,unaff_r10,param_1,0);
      } while (iVar1 != 0);
      uVar4 = uVar3 + 1;
      iRam200e2d6c = iRam200e2d6c + (uint)uRam200e2d5e;
      uRam200e2d68 = uRam200e2d68 + uRam200e2d5e;
      iVar1 = param_1;
    } while( true );
  }
  iVar1 = 0x200845a4;
  goto LAB_0c49899c;
}



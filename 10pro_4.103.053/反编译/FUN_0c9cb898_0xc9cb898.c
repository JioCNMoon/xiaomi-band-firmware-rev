// FUN_0c9cb898 @ 0xc9cb898  (thumb)

undefined4 FUN_0c9cb898(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uRam20120508 = 0;
  uRam200ec8bc = 2;
  uRam201204e8 = param_4;
  func_0x0cbbb510(0x201204ec,0,0x1c,0x20120508,param_4);
  func_0x0cbbb510(0x200c9cd8,0,0x1000);
  uRam201204f6 = 2;
  if (cRam201204e4 == '\0') {
    iVar1 = FUN_0c9dab30(2,1);
    cRam201204e4 = (char)iVar1;
    if (iVar1 == 0xff) {
      func_0x0cbbadf0(0x41,0x2ce13c51,0x2ce1cf17);
      return 0xffffffff;
    }
  }
  cRam201204ec = cRam201204e4;
  uRam201204f1 = uRam200ec8bc;
  uRam201204f0 = uRam200ec8bc;
  uRam201204f2 = 0x101;
  uRam201204f4 = 0x200;
  bRam201204ed = bRam201204ed & 0xf;
  uRam20120500 = 0xc9cb639;
  uVar3 = (param_3 + 0x3fef) / 0x3ff0;
  iRam201204f8 = param_2;
  iRam201204fc = param_1;
  if (uVar3 == 1) {
    iVar1 = 0x200c9cd8;
    uRam201204ee = (ushort)(param_3 >> 2);
  }
  else {
    uVar4 = 0;
    iVar1 = 0x200c9cd8;
    do {
      uRam201204ee = 0xffc;
      iVar2 = FUN_0c9da568(iVar1,0x201204ec,iVar1 + 0x10,0);
      if (iVar2 != 0) goto LAB_0c9cb9a6;
      uVar4 = uVar4 + 1;
      iRam201204fc = iRam201204fc + (uint)uRam201204ee * 4;
      iRam201204f8 = iRam201204f8 + (uint)uRam201204ee * 4;
      iVar1 = iVar1 + 0x10;
    } while (uVar4 < uVar3 - 1);
    uRam201204ee = (ushort)(param_3 + uVar4 * -0x3ff0 >> 2);
    iVar1 = uVar4 * 0x10 + 0x200c9cd8;
  }
  FUN_0c9da568(iVar1,0x201204ec,0,1);
LAB_0c9cb9a6:
  FUN_0c9f2e24(0);
  FUN_0c9e0eac();
  iVar1 = FUN_0c9da9a0(0x200c9cd8,0x201204ec);
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0cbbadf0(0,0x2ce13c6b);
  FUN_0ca3dfe4(0x2ce1ce3c,0x235,0x2ce13c79);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



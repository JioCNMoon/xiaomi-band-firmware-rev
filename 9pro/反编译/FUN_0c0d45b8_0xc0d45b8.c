// FUN_0c0d45b8 @ 0xc0d45b8  (thumb)

undefined4 FUN_0c0d45b8(undefined4 param_1,undefined4 param_2,char param_3,char param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  int iVar4;
  char in_ZR;
  
  while( true ) {
    *(char *)(unaff_r5 + 0x10) = param_3;
    *(char *)(unaff_r5 + 0x11) = param_4;
    if (in_ZR != '\0') break;
    iVar4 = unaff_r8 + unaff_r4 * 4;
    FUN_0c068350(iVar4,4);
    *(int *)(unaff_r5 + 0x1c) = iVar4;
    func_0x0c4349f0(unaff_r5 + 0x14);
    uVar1 = (undefined1)unaff_r4;
    if (unaff_r4 == 2) {
      uVar3 = 0x10;
      param_3 = true;
      param_4 = '\x02';
    }
    else if ((unaff_r4 & 0xff) < 0xd) {
      param_3 = true;
      uVar2 = 1 << (unaff_r4 & 0xff);
      if ((uVar2 & 0x1500) == 0) {
        param_3 = (uVar2 & 0x50) != 0;
        uVar3 = 0x10;
        param_4 = '\0';
      }
      else {
        uVar3 = 0x11;
        param_4 = ((unaff_r4 & 0xff) == 10) * '\x02';
      }
    }
    else {
      param_3 = false;
      uVar3 = 0x10;
      param_4 = param_3;
    }
    unaff_r4 = unaff_r4 + 1;
    in_ZR = unaff_r4 == 0x2e;
    *(undefined1 *)(unaff_r5 + 0x26) = 0xc4;
    *(undefined1 *)(unaff_r5 + 0x27) = uVar1;
    *(undefined4 *)(unaff_r5 + 0x20) = uVar3;
    unaff_r5 = unaff_r5 + 0x14;
  }
  uRam200ba098 = (undefined2)unaff_r4;
  uRam200ba09c = unaff_r6;
  FUN_0c2dd3d4();
  FUN_0c070790();
  FUN_0c070790();
  FUN_0c0d2228(0x2c63be51);
  return 1;
}



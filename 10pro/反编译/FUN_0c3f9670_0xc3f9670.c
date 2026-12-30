// FUN_0c3f9670 @ 0xc3f9670  (thumb)

void FUN_0c3f9670(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int iVar2;
  
  *param_1 = param_4;
  param_1[1] = unaff_r4;
  param_1[2] = unaff_r6;
  param_1[3] = param_3;
  param_1[4] = unaff_r4;
  param_1[5] = unaff_r5;
  *param_2 = (int)unaff_r6;
  param_2[1] = unaff_r7;
  *unaff_r5 = param_4;
  param_2[10] = unaff_r4;
  unaff_r6[8] = unaff_r4;
  iVar2 = *unaff_r6;
  if (cRam2010c2f4 == '\0') {
    cRam2010c2f4 = '\x01';
    func_0x0c4c9398(0x2010c304);
    func_0x0c4c9478(0x2010c304,0x50);
    func_0x0c4c8880(0x2010c304,0x30);
    *(undefined2 *)(iVar2 + 0x4c) = 0x4040;
    *(undefined1 *)(iVar2 + 0x4e) = 0x40;
    func_0x0c4c7e40(0x2010c304,*(undefined4 *)(iVar2 + 0x4c));
    func_0x0c4c90b8(0x2010c304,0xff);
    func_0x0c4c8bd8(0x2010c304,0x7fff);
    func_0x0c4c9330(0x2010c304,200);
    func_0x0c4c79b8(0x2010c16c,0x200cec50,&UNK_0c4b8e81,200);
    func_0x0c4c9398(0x2010c2f8);
    func_0x0c4c9000(0x2010c2f8,0x2010c16c);
    func_0x0c4c9398(0x2010c310);
    func_0x0c4c9478(0x2010c310,0x50);
    func_0x0c4c8880(0x2010c310,0x30);
    *(undefined2 *)(iVar2 + 0x48) = 0x7af7;
    *(undefined1 *)(iVar2 + 0x4a) = 0x27;
    func_0x0c4c7e40(0x2010c310,*(undefined4 *)(iVar2 + 0x48));
    func_0x0c4c90b8(0x2010c310,0xff);
    func_0x0c4c8bd8(0x2010c310,0x7fff);
    func_0x0c4c9398(0x2010c31c);
    *(undefined2 *)(iVar2 + 0x44) = 0xffff;
    *(undefined1 *)(iVar2 + 0x46) = 0xff;
    func_0x0c4c7e40(0x2010c31c,*(undefined4 *)(iVar2 + 0x44));
    func_0x0c4c90b8(0x2010c31c,0xff);
    uVar1 = uRam2010c1a4;
    iVar2 = func_0x0c4c8958(uRam2010c1a4);
    if (iVar2 * 6 < 0xf0) {
      iVar2 = -1;
    }
    else {
      iVar2 = func_0x0c4c8958(uVar1);
      iVar2 = -((iVar2 * 6 + 0x50) / 0xa0);
    }
    func_0x0c4c7cc0(0x2010c31c,iVar2);
    func_0x0c4c79d0(0x2010c31c,iVar2);
    func_0x0c4c8ca0(0x2010c31c,iVar2);
    func_0x0c4c7a80(0x2010c31c,iVar2);
  }
  func_0x0c4c89f0();
  func_0x0c4c89f0();
  func_0x0c4c89f0();
  func_0x0c4c89f0();
  func_0x0c4c89f0();
  func_0x0c4c89f0();
  return;
}



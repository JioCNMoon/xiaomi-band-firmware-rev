// FUN_0c4b0ea0 @ 0xc4b0ea0  (thumb)

void FUN_0c4b0ea0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  
  uRam201134d8 = FUN_0c40a6c4();
  func_0x0c4c9188(uRam201134d8,1);
  uVar1 = FUN_0c9a7244(*unaff_r5);
  func_0x0c4c89c0();
  func_0x0c4c7c60(uVar1);
  func_0x0c4c80a0(uVar1);
  func_0x0c4c93c0(uVar1);
  func_0x0c4c83f8(uVar1);
  func_0x0c4c8770(uVar1);
  func_0x0c4c8628(uVar1,0x150,0x1a8);
  func_0x0c4c9188(uVar1,2);
  func_0x0c4c80a0(uVar1);
  func_0x0c4c93c0(uVar1,0x20);
  func_0x0c4c84c8(uVar1,0xc);
  uVar2 = func_0x0c4c8f30(uVar1);
  EsdTriggerSrc();
  func_0x0c4c8628(uVar2,0x148,0x200007d1);
  uVar3 = FUN_0c125c38(0x2cbaef24);
  func_0x0c4c9490(uVar2,uVar3);
  FUN_0c3ff898(uVar2,0x2010cf28,0xff);
  func_0x0c4c8bf8(uVar2);
  func_0x0c4c9188(uVar2,2);
  iVar4 = FUN_0c3fb834();
  if (iVar4 == 0) {
    func_0x0c4c8830(uVar2,1,0);
  }
  else {
    func_0x0c4c8830(uVar2,3);
  }
  uVar1 = FUN_0c988474(uVar1);
  func_0x0c4c8628(uVar1,0x144,0x50);
  *(undefined2 *)unaff_r7 = 0x88ff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0x47;
  FUN_0c988510(uVar1,*unaff_r7);
  FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
  func_0x0c4c8500(uVar1,0x32,0);
  *(undefined2 *)(unaff_r7 + 1) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
  FUN_0c9885b4(uVar1,unaff_r7[1]);
  uVar3 = FUN_0c125c38(0x2cbaee04);
  FUN_0c988688(uVar1,uVar3);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,&UNK_0c570771,7,0);
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0);
  return;
}



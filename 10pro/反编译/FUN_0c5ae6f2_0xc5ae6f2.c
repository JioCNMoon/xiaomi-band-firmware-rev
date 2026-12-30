// FUN_0c5ae6f2 @ 0xc5ae6f2  (thumb)

void FUN_0c5ae6f2(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 8),0x2cbe871c,param_3 + -1,
                  *(undefined1 *)(unaff_r4 + 0x1a));
  uVar1 = (uint)*(byte *)(unaff_r4 + 0x19);
  switch(uVar1) {
  case 1:
    cubicIn(0x2cbe872c);
    uVar1 = (uint)*(byte *)(unaff_r4 + 0x19);
    break;
  case 2:
    circlularInOut(0x2cbe8740,0x10);
    uRam2011ff14 = FUN_0c9af6bc();
    FUN_0c9af660(0xff);
    func_0x0c4c93a8();
    uVar2 = func_0x0c4c8a08();
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)(unaff_r7 + 6) = 0xff;
    func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
    uVar1 = (uint)*(byte *)(unaff_r4 + 0x19);
    break;
  case 3:
    cubicIn(0x2cbe8750);
    FUN_0c45bb70(1,0);
    uVar1 = (uint)*(byte *)(unaff_r4 + 0x19);
    break;
  case 4:
    cubicIn(0x2cbe8764);
    *(undefined4 *)(unaff_r7 + 4) = 0x2cbe7398;
    *(undefined4 *)(unaff_r7 + 8) = 0x2cbe7404;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    FUN_0c5aa220(unaff_r7 + 4);
    uVar1 = (uint)*(byte *)(unaff_r4 + 0x19);
    break;
  case 5:
    cubicIn(0x2cbe8774);
    uVar2 = FUN_0c9e5078(0x2ccf2ecc,0,&UNK_0c66e4f1);
    uVar1 = (uint)*(byte *)(unaff_r4 + 0x19);
    *(undefined4 *)(unaff_r4 + 0x84) = uVar2;
  }
  *(uint *)(unaff_r4 + 0x1c) = (uint)*(ushort *)(unaff_r5 + uVar1 * 0xc + 4);
  FUN_0c5ae5f4();
  func_0x0c4c8be8(*(undefined4 *)(unaff_r4 + 0x78),*(int *)(unaff_r4 + 0x1c) * 1000);
  func_0x0c4c80f0(*(undefined4 *)(unaff_r4 + 0x78));
  func_0x0c4c82c0(*(undefined4 *)(unaff_r4 + 0x78));
  return;
}



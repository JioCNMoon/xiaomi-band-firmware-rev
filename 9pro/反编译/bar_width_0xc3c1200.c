// bar_width @ 0xc3c1200  (thumb)

void bar_width(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r11;
  undefined4 in_s15;
  
  *(undefined4 *)(unaff_r7 + 0x94) = in_s15;
  *(byte *)(unaff_r7 + 0x89) = *(byte *)(unaff_r7 + 0x89) & 0xfb | (byte)((in_r3 & 1) << 2);
  uVar1 = func_0x0c1e7c98(2);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  uVar1 = func_0x0c1d9b80();
  func_0x0c066740(uVar1,*(undefined4 *)(unaff_r7 + 4));
  iVar2 = func_0x0c1ea444(uVar1,2,unaff_r7 + 0x14,unaff_r7 + 0x78);
  func_0x0c4349c0(unaff_r7 + 0x4c,0,0x14);
  *(undefined1 *)(unaff_r7 + 0x54) = 0xff;
  *(undefined1 *)(unaff_r7 + 0x4c) = 1;
  *(bool *)(unaff_r7 + 0x4d) = unaff_r5 == *(int *)(unaff_r7 + 0xc);
  func_0x0c4349c0(unaff_r7 + 0x38,0,0x14);
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r6 + 4);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r6 + 8);
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r11;
  *(short *)(unaff_r7 + 0x44) = ((*(short **)(unaff_r6 + 8))[2] + 1) - **(short **)(unaff_r6 + 8);
  *(short *)(unaff_r7 + 0x46) =
       (*(short *)(*(int *)(unaff_r6 + 8) + 6) + 1) - *(short *)(*(int *)(unaff_r6 + 8) + 2);
  *(undefined1 *)(unaff_r7 + 0x48) = *unaff_r6;
  uVar3 = func_0x0c4349c0(unaff_r7 + 0x60,0,0x18);
  *(undefined2 *)(unaff_r7 + 0x62) = *(undefined2 *)(unaff_r4 + 0x5a);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r4 + 0x5c);
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
  if ((*(int *)(unaff_r4 + 0x24) == 0) ||
     (iVar4 = func_0x0c1c1c78(*(int *)(unaff_r4 + 0x24),0), iVar4 == 0)) {
    *(undefined1 *)(unaff_r7 + 0x4c) = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar4 + 0x14);
    *(undefined1 *)(unaff_r7 + 0x4c) = 1;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar4 + 0x18);
    *(int *)(unaff_r7 + 0x58) = unaff_r7 + 0x2c;
    *(int *)(unaff_r7 + 0x2c) = unaff_r7 + 0x20;
  }
  func_0x0c1ebecc(uVar1,(int)(short)(iVar2 << 2),unaff_r7 + 0x4c,unaff_r7 + 0x38);
  func_0x0c1d99dc(uVar1);
  return;
}



// FUN_0c54abc8 @ 0xc54abc8  (thumb)

void FUN_0c54abc8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int *unaff_r6;
  undefined4 *unaff_r7;
  undefined1 unaff_r9;
  
  func_0x0c4c8980(unaff_r7 + 2,0);
  *unaff_r7 = &UNK_0c60a6b1;
  unaff_r7[1] = &UNK_0c60a281;
  unaff_r7[3] = &UNK_0c60a6b1;
  func_0x0c4c8980(unaff_r7 + 0xe,0,0x28);
  unaff_r7[0x12] = &UNK_0c609cf5;
  unaff_r7[0xc] = &UNK_0c60e66d;
  unaff_r7[0xd] = &UNK_0c60a2f9;
  unaff_r7[0xf] = &UNK_0c60e66d;
  unaff_r7[0x13] = &UNK_0c60a2d9;
  unaff_r7[0x14] = &UNK_0c60a049;
  *(undefined1 *)(unaff_r7 + 0x11) = unaff_r9;
  func_0x0c4c8980(unaff_r7 + 0x1a,0,0x28);
  unaff_r7[0x18] = &UNK_0c60b1f9;
  unaff_r7[0x19] = &UNK_0c60a261;
  unaff_r7[0x1b] = &UNK_0c60b1f9;
  func_0x0c4c8980(unaff_r7 + 0x26,0,0x28);
  unaff_r7[0x24] = &UNK_0c60c46d;
  unaff_r7[0x27] = &UNK_0c60c46d;
  uVar1 = *unaff_r4;
  unaff_r7[0x2a] = &UNK_0c609d0d;
  unaff_r7[0x25] = &UNK_0c60a241;
  unaff_r7[0x2b] = &UNK_0c60a2d9;
  unaff_r7[0x2c] = &UNK_0c60a049;
  *(undefined1 *)(unaff_r7 + 0x29) = unaff_r9;
  FUN_0c9a05b0(uVar1);
  FUN_0c9a05b0(*unaff_r4,unaff_r7 + 0xc);
  FUN_0c9a05b0(*unaff_r4,unaff_r7 + 0x18);
  FUN_0c9a05b0(*unaff_r4,unaff_r7 + 0x24);
  iVar2 = FUN_0c9a38a0(*unaff_r4);
  if (iVar2 < 1) {
    iVar2 = *unaff_r6;
    uVar1 = *unaff_r4;
  }
  else {
    FUN_0c9a38c8(*unaff_r4);
    iVar2 = *unaff_r6;
    uVar1 = *unaff_r4;
  }
  if (iVar2 == -1) {
    FUN_0c9a0878(uVar1);
  }
  else {
    FUN_0c9a0aa0();
  }
  uVar1 = FUN_0c9a0d28(*unaff_r4);
  uRam2011a338 = uVar1;
  FUN_0c998768(uVar1,1);
  func_0x0c4c8628(uVar1,0x144,0x1d4);
  click_cont_evnet_cb(uVar1,0xc);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(uRam2011a338,8,0xfffffffc,0);
  }
  else {
    func_0x0c4c9188(uRam2011a338,7,4,0);
  }
  iVar2 = FUN_0c543448();
  FUN_0c5493f4(*(undefined1 *)(iVar2 + 0x198c));
  return;
}



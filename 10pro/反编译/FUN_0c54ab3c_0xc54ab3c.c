// FUN_0c54ab3c @ 0xc54ab3c  (thumb)

void FUN_0c54ab3c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  
  func_0x0c4c8720(param_1,0x2cbd0730);
  func_0x0c4c84c8();
  FUN_0c130d20(6,0x2cb8e960,0x2cbcd238,0x2cd35c10);
  uRam2011a320 = 0;
  uRam2011a31f = 0;
  uRam2011a31e = 0;
  uRam2011a31d = 0;
  FUN_0c130d20(6,0x2cbd1e08,0x2cbf6748,0x2cd35c54);
  iVar1 = FUN_0c545044();
  if ((iVar1 != 0) && (iVar1 = *unaff_r5, iVar1 != 0)) {
    iVar1 = 1;
  }
  uRam2011a31c = (undefined1)iVar1;
  uRam2011a4a4 = FUN_0c9a0594();
  func_0x0c4c83f8(uRam2011a4a4,0);
  FUN_0c9a13dc(uRam2011a4a4,1);
  func_0x0c4c8240(uRam2011a4a4,0);
  FUN_0c9a141c(uRam2011a4a4,1);
  func_0x0c4c83f0(uRam2011a4a4,&UNK_0c60a3f5,0xb,0);
  func_0x0c4c8980(unaff_r7 + 2,0,0x28);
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
  *(undefined1 *)(unaff_r7 + 0x11) = 2;
  func_0x0c4c8980(unaff_r7 + 0x1a,0,0x28);
  unaff_r7[0x18] = &UNK_0c60b1f9;
  unaff_r7[0x19] = &UNK_0c60a261;
  unaff_r7[0x1b] = &UNK_0c60b1f9;
  func_0x0c4c8980(unaff_r7 + 0x26,0,0x28);
  unaff_r7[0x24] = &UNK_0c60c46d;
  unaff_r7[0x27] = &UNK_0c60c46d;
  uVar2 = uRam2011a4a4;
  unaff_r7[0x2a] = &UNK_0c609d0d;
  unaff_r7[0x25] = &UNK_0c60a241;
  unaff_r7[0x2b] = &UNK_0c60a2d9;
  unaff_r7[0x2c] = &UNK_0c60a049;
  *(undefined1 *)(unaff_r7 + 0x29) = 2;
  FUN_0c9a05b0(uVar2);
  FUN_0c9a05b0(uRam2011a4a4,unaff_r7 + 0xc);
  FUN_0c9a05b0(uRam2011a4a4,unaff_r7 + 0x18);
  FUN_0c9a05b0(uRam2011a4a4,unaff_r7 + 0x24);
  iVar1 = FUN_0c9a38a0(uRam2011a4a4);
  if (iVar1 < 1) {
    iVar1 = *unaff_r6;
  }
  else {
    FUN_0c9a38c8(uRam2011a4a4);
    iVar1 = *unaff_r6;
  }
  if (iVar1 == -1) {
    FUN_0c9a0878(uRam2011a4a4);
  }
  else {
    FUN_0c9a0aa0();
  }
  uVar2 = FUN_0c9a0d28(uRam2011a4a4);
  uRam2011a338 = uVar2;
  FUN_0c998768(uVar2,1);
  func_0x0c4c8628(uVar2,0x144,0x1d4);
  click_cont_evnet_cb(uVar2,0xc);
  iVar1 = FUN_0c3fb834();
  if (iVar1 == 0) {
    func_0x0c4c9188(uRam2011a338,8,0xfffffffc,0);
  }
  else {
    func_0x0c4c9188(uRam2011a338,7,4,0);
  }
  iVar1 = FUN_0c543448();
  FUN_0c5493f4(*(undefined1 *)(iVar1 + 0x198c));
  return;
}



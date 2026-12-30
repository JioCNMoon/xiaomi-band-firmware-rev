// FUN_0c4a4064 @ 0xc4a4064  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4a4114) */
/* WARNING: Removing unreachable block (ram,0x0c4a412c) */
/* WARNING: Removing unreachable block (ram,0x0c4a4170) */
/* WARNING: Removing unreachable block (ram,0x0c4a4196) */
/* WARNING: Removing unreachable block (ram,0x0c4a41ca) */
/* WARNING: Removing unreachable block (ram,0x0c4a415a) */
/* WARNING: Removing unreachable block (ram,0x0c4a4168) */

undefined4 FUN_0c4a4064(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  code *unaff_r6;
  int unaff_r7;
  undefined8 uVar3;
  
  func_0x0c434630(0x41,0x2c64bb12,0x2c7a47b7);
  FUN_0c49ddc4(1);
  func_0x0c4349c0(0x20096540,0,0x1f);
  func_0x0c434bf0(&UNK_0c5966c9,&UNK_0c596681);
  func_0x0c516998(0,&UNK_0c596449,0);
  func_0x0c516998(1,0,0);
  func_0x0c516c80(0);
  uRam2009656c = 160000;
  uRam20096570 = func_0x0c434bf8();
  uRam20096574 = 0;
  uRam20096578 = 160000;
  uRam200e9c6c = 0;
  iVar1 = 1;
  uVar2 = 0x200e9b78;
  uRam200e9b78 = 1;
  uRam2009657c = uRam20096570;
  func_0x0c5164d0();
  uVar3 = (*unaff_r6)();
  if (iVar1 == 0) {
    *(int *)((int)uVar3 + 0x54) = (int)uVar3;
    uRam00000071 = (int)((ulonglong)uVar3 >> 0x20);
    *(uint *)((uVar2 >> 0x11) + 0x6c) = uVar2 >> 0x11;
    *(uint *)((uVar2 >> 0x11) + 0x44) = uVar2 >> 0x11;
    uRam0000000d = 9;
    *(undefined4 *)(unaff_r5 + 0x54) = 160000;
    *(undefined4 *)(unaff_r6 + 0x54) = 9;
    *(undefined4 *)(unaff_r6 + 0x54) = 160000;
    *(undefined4 *)(unaff_r7 + 0x54) = 9;
    *(undefined4 *)(unaff_r7 + 0x54) = 160000;
    uVar3 = 0x2c7a46f600000041;
  }
  func_0x0c434630((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  return 0xffffffff;
}



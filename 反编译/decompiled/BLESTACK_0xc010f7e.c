/* BLESTACK @ 0xc010f7e */

undefined4 BLESTACK(void)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  uVar2 = unaff_r9 * 30000;
  *(undefined1 *)(unaff_r6 + 0x594) = 1;
  uVar1 = func_0x0c029398(uVar2 + unaff_r8,
                          unaff_r10 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,unaff_r8),1000,0);
  *(undefined4 *)(unaff_r6 + 0x59c) = uVar1;
  return 0x78;
}


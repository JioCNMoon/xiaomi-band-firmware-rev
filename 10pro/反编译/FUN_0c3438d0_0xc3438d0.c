// FUN_0c3438d0 @ 0xc3438d0  (thumb)

undefined4 FUN_0c3438d0(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r7;
  uint uVar3;
  
  *(undefined1 *)(unaff_r7 + 4) = 0;
  iVar1 = FUN_0c343018(0x30,unaff_r7 + 4);
  if (-1 < iVar1) {
    uVar2 = (uint)*(byte *)(unaff_r7 + 4) << 0x1d;
    uVar3 = uVar2 >> 0x1f;
    if (bRam20107032 != uVar3) {
      FUN_0c130d20(1,0x2cb6ae84,(uint)bRam20107032,uVar3);
      bRam20107032 = (byte)(uVar2 >> 0x1f);
    }
  }
  return 0;
}



// FUN_0c293d5e @ 0xc293d5e  (thumb)

void FUN_0c293d5e(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r7;
  undefined2 unaff_r10;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(unaff_r7 + 0x10);
  uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined2 *)(unaff_r5 + 0x27e) = unaff_r10;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  *(short *)(unaff_r5 + 0x27c) = (short)uVar3;
  *(undefined4 *)(unaff_r5 + 0x280) = uVar2;
  *(undefined4 *)(unaff_r5 + 0x284) = uVar1;
  *(undefined1 *)(unaff_r5 + 0x278) = 1;
  return;
}



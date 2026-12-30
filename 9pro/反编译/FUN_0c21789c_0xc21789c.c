// FUN_0c21789c @ 0xc21789c  (thumb)

void FUN_0c21789c(void)

{
  short sVar1;
  int in_r3;
  int unaff_r5;
  uint uVar2;
  undefined2 unaff_r7;
  
  uVar2 = unaff_r5 + 0xe0;
  *(char *)((uVar2 >> 0x10) + 0x1e) = (char)uVar2;
  *(undefined2 *)(in_r3 + 0x18) = unaff_r7;
  sVar1 = FUN_0c1bbd02();
  FUN_0c1c0b20(0xc,0,(int)(short)(sVar1 + (short)(uVar2 >> 0x10)));
  return;
}



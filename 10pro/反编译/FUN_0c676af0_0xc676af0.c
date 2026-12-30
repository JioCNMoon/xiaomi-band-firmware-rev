// FUN_0c676af0 @ 0xc676af0  (thumb)

undefined4 FUN_0c676af0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r8;
  uint unaff_r9;
  undefined4 *unaff_r10;
  
  FUN_0c130d20(6,0x2cc1ae20);
  iVar3 = 0;
  iVar4 = unaff_r8;
  while( true ) {
    iVar1 = FUN_0c65f38c();
    uVar2 = (unaff_r9 & 0x3f) * 4 + iVar3 & 0xff;
    if (iVar1 == 1) {
      iVar1 = timestamp(uVar2,iVar4);
    }
    else {
      iVar1 = FUN_0c65d6ac(uVar2,iVar4);
    }
    if (iVar1 != 0) break;
    iVar4 = iVar4 + 0x10;
    if (iVar3 == 3) {
      *(undefined4 *)(unaff_r8 + 0x30) = *unaff_r10;
      *(undefined2 *)(unaff_r8 + 0x34) = *(undefined2 *)(unaff_r10 + 1);
      return 0;
    }
    iVar3 = iVar3 + 1;
  }
  if (cRam20128e99 == '\0') {
    cRam20128e99 = '\x01';
    YUV_TILED_INPUT(0x3939360f,0x2cc1ae50);
  }
  return 0xffffffff;
}



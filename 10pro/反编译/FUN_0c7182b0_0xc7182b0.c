// FUN_0c7182b0 @ 0xc7182b0  (thumb)

int FUN_0c7182b0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = FUN_0c714708();
  if (4 < uVar1) {
    FUN_0c6427d0(0x2cc235cc,0x2cd9e588);
  }
  if (*(short *)(unaff_r5 + unaff_r4 * 2 + 0x16) == -1) {
    iVar2 = FUN_0c714708(0x2cb3df38,*(undefined2 *)(unaff_r5 + 0x14));
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc2361c,0x2cd9e588,0xffff);
    }
    iVar2 = 0xe;
  }
  else {
    iVar2 = sensor_custom_register();
    if ((iVar2 != 0) && (iVar3 = FUN_0c714708(0x2cb3df38), iVar3 != 0)) {
      FUN_0c6427d0(0x2cc23674,iVar2);
    }
  }
  return iVar2;
}



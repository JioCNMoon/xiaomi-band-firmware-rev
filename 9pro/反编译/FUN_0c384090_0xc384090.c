// FUN_0c384090 @ 0xc384090  (thumb)

void FUN_0c384090(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  char in_CY;
  
  FUN_0c41e888(param_2);
  uVar1 = FUN_0c38e5d0();
  uVar2 = (int)uVar1 >> 0x20 & 0x7fff;
  if (in_CY == '\0') {
    uVar2 = uVar1;
  }
  *(uint *)(unaff_r4 + 0x68) = uVar2;
  FUN_0c469070(unaff_r4 + 0x224,99,uVar2,0);
  return;
}



// FUN_0c0f7060 @ 0xc0f7060  (thumb)

int FUN_0c0f7060(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  int unaff_r4;
  
  *(undefined2 *)(unaff_r4 + 0x1a) = param_2;
  iVar1 = FUN_0c083420();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iRam0000000b;
    if (iRam0000000b == 0xb) {
      iVar1 = 0;
    }
    iVar1 = iVar1 + 0x18;
  }
  return iVar1;
}



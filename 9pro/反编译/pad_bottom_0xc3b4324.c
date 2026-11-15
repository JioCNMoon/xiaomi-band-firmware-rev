// pad_bottom @ 0xc3b4324  (thumb)

uint pad_bottom(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_r7;
  
  iVar1 = func_0x0c08395c(param_1,unaff_r7 + 7);
  if (iVar1 == 0) {
    uVar2 = ((uint)*(byte *)(unaff_r7 + 7) << 0x1d) >> 0x1f;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



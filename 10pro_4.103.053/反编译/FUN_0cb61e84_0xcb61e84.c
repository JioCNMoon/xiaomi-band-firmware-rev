// FUN_0cb61e84 @ 0xcb61e84  (thumb)

void FUN_0cb61e84(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0cbb5f3c(0x38);
  func_0x0cbbb510(iVar1,0,0x38);
  puVar2 = (undefined4 *)FUN_0cbb5f3c(4);
  *(undefined4 **)(iVar1 + 0x28) = puVar2;
  *puVar2 = 0xcb614e1;
  piRam2014f51c = (int *)FUN_0cb605c8(iVar1);
  FUN_0cb69634();
  iVar1 = *piRam2014f51c;
  *(undefined4 *)(iVar1 + 0x31) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2d) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x34) = 0xffffffff;
  return;
}



// FUN_0c7f4f78 @ 0xc7f4f78  (FUN_0c3a2658)

void FUN_0c7f4f78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  func_0x0c85475c(1,0x2cc994e0,0x2cc994d0,0x39d);
  piVar1 = (int *)set_flex_grow(param_1,uRam2013ceb4,param_3,param_4,uRam2013ceb4);
  iVar2 = (**(code **)(*piVar1 + 8))();
  if (iVar2 == 0xf) {
    is_scrolling(param_1,0x2cc99500);
    return;
  }
  if ((int)((uint)*(byte *)(piVar1 + 0xf) << 0x1f) < 0) {
    iVar2 = piVar1[0x11];
  }
  else {
    iVar2 = (int)piVar1 + 0x3d;
  }
  is_scrolling(param_1,iVar2);
  return;
}



// FUN_0c8d34a8 @ 0xc8d34a8  (thumb)

void FUN_0c8d34a8(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  if (((iRam20117614 != 0) && (iVar2 = func_0x0c597140(), iVar1 = iRam20117614, iVar2 == 0)) &&
     (iRam20117614 != 0)) {
    FUN_0ca4ef40(6,0,0x2cccc38c,0x2cc66bd0,0x2cdffd1c,iRam20117614);
    FUN_0c8b8f60(*(undefined4 *)(iVar1 + 0x50));
    if (iRam20117614 != 0) {
      FUN_0c8d2914();
    }
    iRam20117614 = 0;
    return;
  }
  return;
}



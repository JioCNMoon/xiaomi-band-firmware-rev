// FUN_0c2e6bac @ 0xc2e6bac  (thumb)

undefined4 FUN_0c2e6bac(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 < 0) {
LAB_0c2e6bd8:
    uVar1 = 0xffffffff;
  }
  else {
    if (iRam200d1258 == param_1) {
      iVar2 = 0;
    }
    else if (param_1 == iRam200d1260) {
      iVar2 = 1;
    }
    else {
      if (param_1 != iRam200d1268) goto LAB_0c2e6bd8;
      iVar2 = 2;
    }
    uVar1 = *(undefined4 *)(iVar2 * 8 + 0x200d1254);
  }
  return uVar1;
}



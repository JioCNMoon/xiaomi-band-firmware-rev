// FUN_0c73cd64 @ 0xc73cd64  (thumb)

void FUN_0c73cd64(void)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iStack_14;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 7) {
    return;
  }
  if (iRam2010cba0 == 0) {
    uVar3 = 0x2cc52434;
LAB_0c73cde6:
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd900c,0x2cc85e7c,uVar3);
    return;
  }
  iVar1 = *(int *)(iRam2010cba0 + 0x28);
  if (iVar1 == 0) {
    uVar3 = 0x2cc6581c;
    goto LAB_0c73cde6;
  }
  if (*(int *)(iRam2010cba0 + 0x40) == 0) {
    iStack_14 = 0;
  }
  else {
    (**(code **)(iVar1 + 0xc))();
    pfVar2 = (float *)func_0x0c595db0(**(undefined4 **)(iRam2010cba0 + 0x40));
    if (pfVar2 == (float *)0x0) {
      iStack_14 = 0;
    }
    else {
      iStack_14 = (int)*pfVar2;
    }
    if ((iRam2010cba0 == 0) || (iVar1 = *(int *)(iRam2010cba0 + 0x28), iVar1 == 0))
    goto LAB_0c73cdd8;
  }
  if (*(int *)(iRam2010cba0 + 0x44) != 0) {
    (**(code **)(iVar1 + 0xc))();
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010cba0 + 0x44));
    if ((iStack_14 < 0xc) && (iVar1 != 0)) {
      FUN_0c72ccbc(0x3f,&iStack_14);
      return;
    }
  }
LAB_0c73cdd8:
  FUN_0c72cc90(0x3e);
  return;
}



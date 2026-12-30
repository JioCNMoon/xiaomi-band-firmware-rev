// FUN_0c23f780 @ 0xc23f780  (thumb)

void FUN_0c23f780(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(iRam200cc148 + 4);
  while ((iVar2 < *(int *)(param_1 + 0xc) &&
         (piVar1 = piVar1 + 1, *(int *)(param_1 + 4) != *(int *)(*piVar1 + 0x60)))) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 == 0) {
    uRam200cbf06 = 0;
  }
  else {
    if (iVar2 == 1) {
      uRam200cbf06 = 2;
    }
    else if (iVar2 == 2) {
      uRam200cbf06 = 1;
    }
    iVar2 = FUN_0c3c88cc();
    if (iVar2 == 0) {
      FUN_0c23f548();
      return;
    }
  }
  FUN_0c3cb5c4(uRam200cbf06);
  bg_img_opa(0x16000b,0,1);
  return;
}



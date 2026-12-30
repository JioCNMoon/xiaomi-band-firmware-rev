// FUN_0c2498a8 @ 0xc2498a8  (thumb)

void FUN_0c2498a8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(iRam200cc874 + 4);
  while ((iVar2 < *(int *)(param_1 + 0xc) &&
         (piVar1 = piVar1 + 1, *(int *)(param_1 + 4) != *(int *)(*piVar1 + 0x60)))) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0c249890();
    FUN_0c417d44(0x2c6ac34f,iVar2 == 0);
    bg_img_opa(0x160002,0,1);
  }
  return;
}



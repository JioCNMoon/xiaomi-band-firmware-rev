// FUN_0c88be36 @ 0xc88be36  (thumb)

void FUN_0c88be36(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int iVar4;
  
  piVar1 = (int *)func_0x0c596908();
  iVar4 = *(int *)(*piVar1 + 0x54);
  if ((int)((uint)*(byte *)(unaff_r5 + 0x13d) << 0x19) < 0) {
    *(undefined1 *)(piVar1 + 1) = 1;
  }
  else {
    iVar2 = FUN_0c888410();
    iVar3 = FUN_0c88872c();
    if (((iVar2 == 0) || (iVar4 < 1)) && ((iVar3 == 0 || (-1 < iVar4)))) {
      *(undefined1 *)(piVar1 + 1) = 2;
    }
    else {
      *(undefined1 *)(piVar1 + 1) = 3;
    }
  }
  return;
}



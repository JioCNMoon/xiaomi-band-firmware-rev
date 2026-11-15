//  @ 0xc3358a0  (thumb)

void FUN_0c3358a0(void)

{
  undefined4 *unaff_r4;
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)*unaff_r4;
  FUN_0c3357d4();
  piVar2 = (int *)(iVar1 + 4);
  while (piVar2 != (int *)(iVar1 + 0x24)) {
    piVar2 = piVar2 + 1;
    if (*piVar2 != 0) {
      func_0x0c070790(*piVar2 + -4);
    }
  }
  func_0x0c070790(*(undefined4 *)(*(int *)*unaff_r4 + 0x38));
  func_0x0c070790(*(undefined4 *)(*(int *)*unaff_r4 + 0x3c));
  func_0x0c070790(*(undefined4 *)*unaff_r4);
  func_0x0c30ed30();
  *unaff_r4 = 0;
  return;
}



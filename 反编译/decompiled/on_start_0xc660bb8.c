/* on_start @ 0xc660bb8 */

undefined4 on_start(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r5;
  int unaff_r7;
  
  func_0x0c660cc0();
  if ((short)unaff_r5[2] == 0) {
    func_0x0c660cac();
    uVar2 = 0;
  }
  else {
    iVar1 = *unaff_r5;
    if (*(int *)(iVar1 + -8) == 0) {
      unaff_r5[1] = 0;
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar1 + -8) + 8;
    }
    *unaff_r5 = iVar3;
    *(short *)(unaff_r5 + 2) = (short)unaff_r5[2] + -1;
    *(undefined4 *)(iVar1 + -8) = 0;
    *(undefined1 *)(iVar1 + -3) = 1;
    *(int *)(unaff_r7 + 4) = iVar1;
    func_0x0c660cac();
    uVar2 = *(undefined4 *)(unaff_r7 + 4);
  }
  return uVar2;
}


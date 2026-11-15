/* transitionDuration @ 0xc8c5fd0 */

void transitionDuration(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  
  func_0x0c6888b8();
  uVar1 = unaff_r6[1];
  uVar2 = unaff_r6[2];
  *(undefined4 *)(unaff_r4 + 0xd0) = *unaff_r6;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar1;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar2;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar3 = unaff_r4 + 0xd1;
  }
  *unaff_r5 = iVar3;
  return;
}


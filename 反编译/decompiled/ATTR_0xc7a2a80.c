/* ATTR @ 0xc7a2a80 */

undefined4 ATTR(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  int *unaff_r4;
  int unaff_r7;
  
  iVar1 = (**(code **)(in_r3 + 0x24))();
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    iVar1 = *unaff_r4;
    *(int *)(unaff_r7 + 4) = unaff_r7 + 0x18;
    uVar2 = (**(code **)(iVar1 + 0x1c))();
  }
  return uVar2;
}


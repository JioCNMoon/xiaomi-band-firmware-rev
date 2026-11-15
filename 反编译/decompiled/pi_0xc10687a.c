/* pi @ 0xc10687a */

undefined4 pi(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  iVar1 = (**(code **)(in_r3 + 0x54))();
  if (iVar1 == 0) {
    uVar2 = (*(code *)*unaff_r5)();
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(unaff_r6 + unaff_r8) = 0;
  return uVar2;
}


/* Ograve @ 0xc7b80ee */

void Ograve(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_r3;
  undefined4 *unaff_r4;
  
  uVar2 = in_r3[1];
  uVar3 = in_r3[2];
  *unaff_r4 = *in_r3;
  uVar1 = *(undefined1 *)(in_r3 + 3);
  unaff_r4[1] = uVar2;
  unaff_r4[2] = uVar3;
  *(undefined1 *)(unaff_r4 + 3) = uVar1;
  return;
}


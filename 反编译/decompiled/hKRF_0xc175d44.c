/* hKRF @ 0xc175d44 */

undefined4 hKRF(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = func_0x0c12c294();
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined8 *)(unaff_r6 + 0x18) = uVar2;
  *(undefined4 *)(unaff_r6 + 0xc) = 8;
  *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + (iVar1 - unaff_r5);
  return 1;
}


/* findphone @ 0xc3559b8 */

void findphone(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  func_0x0c354508(*unaff_r5,0x2b,unaff_r7 + 7);
  uVar2 = *unaff_r5;
  *(char *)(unaff_r7 + 7) = (char)unaff_r4;
  func_0x0c354508(uVar2,0x2c,unaff_r7 + 7);
  uVar2 = *unaff_r5;
  *(undefined1 *)(unaff_r7 + 7) = 2;
  func_0x0c354508(uVar2,0x5c,unaff_r7 + 7);
  func_0x0c135d60(1000);
  uVar2 = *unaff_r5;
  *(char *)(unaff_r7 + 7) = (char)unaff_r4;
  func_0x0c354508(uVar2,0x5c,unaff_r7 + 7);
  puVar1 = puRam0c355a04;
  *puRam0c355a08 = unaff_r4;
  *puVar1 = 1;
  return;
}


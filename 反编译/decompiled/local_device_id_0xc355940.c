/* local_device_id @ 0xc355940 */

void local_device_id(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r9;
  
  func_0x0c135d60(1000);
  uVar2 = *unaff_r4;
  *(undefined1 *)(unaff_r7 + 7) = unaff_r9;
  func_0x0c354508(uVar2,0x1b,unaff_r7 + 7);
  func_0x0c135d60(1000);
  uVar2 = *unaff_r4;
  *(undefined1 *)(unaff_r7 + 7) = unaff_r6;
  func_0x0c354508(uVar2,0x1b,unaff_r7 + 7);
  uVar2 = *unaff_r4;
  *(char *)(unaff_r7 + 7) = (char)unaff_r5;
  func_0x0c354508(uVar2,0x5c,unaff_r7 + 7);
  puVar1 = puRam0c355990;
  *puRam0c35598c = 1;
  *puVar1 = unaff_r5;
  return;
}


/* ReturnCode @ 0xc404bc8 */

void ReturnCode(void)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined8 uVar1;
  
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = in_r3;
  *(int *)(unaff_r7 + 0x14) = unaff_r7;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r6;
  uVar1 = func_0x0c1316b8();
  func_0x0c9e452c(0x18,6,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  func_0x0c130d74(3,uRam0c404c18,uRam0c404c14,uRam0c404c10);
  return;
}


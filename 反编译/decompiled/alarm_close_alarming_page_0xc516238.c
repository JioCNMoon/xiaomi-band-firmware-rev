/* alarm_close_alarming_page @ 0xc516238 */

int alarm_close_alarming_page(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int unaff_r7;
  undefined4 in_cr13;
  undefined4 in_cr15;
  
  uVar1 = uRam0c51627c;
  coprocessor_function2(0,5,2,in_cr15,in_cr13,in_cr15);
  *(int *)(unaff_r7 + 4) = in_r3 + 0xff;
  func_0x0c12abe4(unaff_r7 + 8,uVar1,unaff_r7 + 4);
  func_0x0c130d74(6,uRam0c516288,uRam0c516284,uRam0c516280);
  iVar2 = *(int *)(unaff_r7 + 4);
  if (iVar2 < 1) {
    iVar2 = -1;
  }
  return iVar2;
}


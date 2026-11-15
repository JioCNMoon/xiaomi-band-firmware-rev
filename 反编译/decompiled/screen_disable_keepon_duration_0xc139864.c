/* screen_disable_keepon_duration @ 0xc139864 */

/* WARNING: Instruction at (ram,0x0c139866) overlaps instruction at (ram,0x0c139864)
    */

undefined4
screen_disable_keepon_duration(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr13;
  
  do {
    coprocessor_function2(6,6,0,in_cr4,in_cr13,in_cr3);
    if (param_1 != 0) {
LAB_0c1397ea:
      *(int *)(unaff_r7 + 4) = param_4;
      func_0x0c13cb34();
      return *(undefined4 *)(unaff_r7 + 4);
    }
    do {
      unaff_r6 = func_0x0c1412d8(unaff_r6);
      if (unaff_r6 == 0) {
        param_4 = 0;
        goto LAB_0c1397ea;
      }
      func_0x0c141404();
    } while (*(short *)(unaff_r5 + 0x38) == 0);
    param_1 = func_0x0c139540();
    param_4 = param_1;
  } while( true );
}


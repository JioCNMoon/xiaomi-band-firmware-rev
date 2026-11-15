/* FRI @ 0xc0492ac */

void FRI(void)

{
  undefined4 unaff_r5;
  undefined4 in_cr3;
  
  coprocessor_storelong(7,in_cr3,unaff_r5);
  return;
}


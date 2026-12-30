// FUN_0c9d698c @ 0xc9d698c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d69ae) */

void FUN_0c9d698c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 unaff_r5;
  undefined4 unaff_r8;
  undefined4 in_cr2;
  
  *param_2 = (int)param_4;
  *param_4 = unaff_r5;
  coprocessor_storelong(0xc,in_cr2,unaff_r8);
  ExportCell(uRam00000060,param_2 + 1,0x94004908,param_4 + 1);
  return;
}



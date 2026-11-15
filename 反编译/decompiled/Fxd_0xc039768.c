/* Fxd @ 0xc039768 */

/* WARNING: Removing unreachable block (ram,0x0c039790) */
/* WARNING: Removing unreachable block (ram,0x0c039770) */
/* WARNING: Removing unreachable block (ram,0x0c039774) */
/* WARNING: Removing unreachable block (ram,0x0c039794) */

undefined8 Fxd(undefined4 param_1,int param_2,int *param_3,int param_4,undefined8 param_5)

{
  int unaff_r5;
  int unaff_r6;
  char in_CY;
  char in_OV;
  undefined4 in_cr11;
  
  if (in_OV != '\0') {
    *param_3 = param_2;
    param_3[1] = param_4;
    param_3[2] = unaff_r5;
    param_3[3] = unaff_r6;
  }
  if (in_CY != '\0') {
    unaff_r5 = 0x89;
  }
  if (in_OV == '\0') {
    unaff_r5 = unaff_r6 + 5;
  }
  software_bkpt(0xc2);
  if (in_OV != '\0') {
    coprocessor_load(0xe,in_cr11,unaff_r5);
    unaff_r5 = unaff_r5 + -0x3dc;
  }
  software_bkpt(0xd6);
  *(short *)(unaff_r5 + param_2) = (short)unaff_r6;
  return param_5;
}


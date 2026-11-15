/* _wearinput_process_online_state @ 0xc67edbc */

int * _wearinput_process_online_state
                (int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *unaff_r4;
  undefined4 unaff_r9;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  
  coprocessor_load(8,in_cr6,unaff_r9);
  if (param_4 << 0x1d < 0) {
    iVar1 = param_4 << 0x1c;
  }
  else {
    param_1 = (int *)func_0x0c67f700(unaff_r4 + 0x36);
    param_4 = *unaff_r4;
    iVar1 = param_4 << 0x1c;
  }
  if (-1 < iVar1) {
    param_1 = (int *)func_0x0c67f710(unaff_r4 + 0x56);
    param_4 = *unaff_r4;
  }
  if (-1 < param_4 << 0x1b) {
    coprocessor_load(1,in_cr8,unaff_r4 + 0x76);
    coprocessor_load(1,in_cr9,unaff_r4 + 0x77);
    coprocessor_load(1,in_cr10,unaff_r4 + 0x78);
    coprocessor_load(1,in_cr11,unaff_r4 + 0x79);
    return unaff_r4 + 0x7a;
  }
  return param_1;
}


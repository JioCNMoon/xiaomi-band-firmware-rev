// FUN_0c202214 @ 0xc202214  (thumb)

undefined4 FUN_0c202214(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  int *piVar1;
  
  piVar1 = param_1;
  if (unaff_r4 != 0) {
    piVar1 = (int *)*param_1;
    FUN_0c1e18a0(piVar1,3,param_2);
    param_2 = param_1[0x10];
    if (param_2 != 0) {
      param_2 = *(int *)(param_2 + 0x68);
      if (param_2 != 0) {
        param_2 = 1;
      }
      param_2 = param_2 << 1;
    }
    param_3 = *(undefined4 *)(piVar1[4] + 0x80);
    param_4 = *(undefined4 *)(piVar1[4] + 0x84);
  }
  FUN_0c1c9620(piVar1,param_2,param_3,param_4);
  return 0xffffffff;
}



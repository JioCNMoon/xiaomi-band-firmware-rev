/* media_main_on_resume @ 0xc945e78 */

undefined4 media_main_on_resume(uint param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  uint unaff_r5;
  uint in_r12;
  uint in_lr;
  bool bVar2;
  
  bVar2 = (param_1 & 0xfff) == 0;
  do {
    if (bVar2) {
      if (param_4[2] == in_r12) {
        (*(code *)param_4[4])();
        return 0;
      }
    }
    else if (in_lr != unaff_r5) {
code_r0x0c945e96:
      uVar1 = func_0x0c8c84d4();
      return uVar1;
    }
    param_4 = (int *)*param_4;
    if (param_4 == (int *)0x0) goto code_r0x0c945e96;
    bVar2 = in_r12 == param_4[1];
    unaff_r5 = param_3 & param_4[1];
  } while( true );
}


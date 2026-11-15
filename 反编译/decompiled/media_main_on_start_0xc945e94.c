/* media_main_on_start @ 0xc945e94 */

undefined4 media_main_on_start(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r5;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  
  if ((in_ZR == '\0') && (param_4 = (int *)*param_4, param_4 != (int *)0x0)) {
    if (unaff_r4 == 0) {
      do {
        if (in_r12 == param_4[1]) {
          if (param_4[2] == in_r12) {
code_r0x0c945e62:
            (*(code *)param_4[4])();
            return 0;
          }
        }
        else if (in_lr != (param_3 & param_4[1])) break;
        param_4 = (int *)*param_4;
      } while (param_4 != (int *)0x0);
    }
    else {
      uVar2 = param_4[1];
      if (in_r12 == uVar2) goto media_main_on_pause;
      while( true ) {
        if (unaff_r5 <= uVar2) {
          uVar2 = uVar2 - unaff_r5 * (uVar2 / unaff_r5);
        }
        if (in_lr != uVar2) break;
        while( true ) {
          param_4 = (int *)*param_4;
          if (param_4 == (int *)0x0) goto code_r0x0c945e96;
          uVar2 = param_4[1];
          if (in_r12 != uVar2) break;
media_main_on_pause:
          if (param_4[2] == in_r12) goto code_r0x0c945e62;
        }
      }
    }
  }
code_r0x0c945e96:
  uVar1 = func_0x0c8c84d4();
  return uVar1;
}


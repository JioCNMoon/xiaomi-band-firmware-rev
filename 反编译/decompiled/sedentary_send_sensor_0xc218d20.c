/* sedentary_send_sensor @ 0xc218d20 */

undefined4 sedentary_send_sensor(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r5;
  int in_r12;
  int in_lr;
  
  while (in_lr <= in_r12) {
    while( true ) {
      uVar2 = *(uint *)(unaff_r5 + (param_4 >> 1) * 4);
      if (param_1 < uVar2 >> 0xf) break;
      if (param_1 < ((uVar2 << 0x11) >> 0x19) + (uVar2 >> 0xf)) {
        return 1;
      }
      in_lr = (param_4 >> 1) + 1;
      param_4 = in_r12 + in_lr;
      if (in_r12 < in_lr) goto LAB_0c218d52;
    }
    in_r12 = (param_4 >> 1) - 1;
    param_4 = in_r12 + in_lr;
  }
LAB_0c218d52:
  uVar1 = func_0x0c217e70(param_1,uRam0c218d70,uRam0c218d6c,6);
  return uVar1;
}


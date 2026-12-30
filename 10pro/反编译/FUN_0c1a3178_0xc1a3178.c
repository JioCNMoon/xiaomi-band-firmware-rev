// FUN_0c1a3178 @ 0xc1a3178  (thumb)

uint FUN_0c1a3178(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *unaff_r4;
  uint unaff_r5;
  uint uVar2;
  
  if (param_3 < unaff_r5) {
    do {
      uVar2 = unaff_r5 - param_3;
      if ((code *)unaff_r4[0x17] != (code *)0x0) {
        iVar1 = (*(code *)unaff_r4[0x17])(unaff_r4[0x15]);
        if (iVar1 == 2) {
          return 0xffff9800;
        }
        param_3 = unaff_r4[0x22];
      }
      if ((code *)unaff_r4[10] == (code *)0x0) {
        param_3 = (*(code *)unaff_r4[9])(unaff_r4[0xb],unaff_r4[0x1a] + param_3,uVar2);
      }
      else {
        param_3 = (*(code *)unaff_r4[10])
                            (unaff_r4[0xb],unaff_r4[0x1a] + param_3,uVar2,
                             *(undefined4 *)(*unaff_r4 + 0xb4));
      }
      if (param_3 == 0) {
        return 0xffff8d80;
      }
      if ((int)param_3 < 0) {
        return param_3;
      }
      if (uVar2 < param_3) {
        return 0xffff9400;
      }
      param_3 = param_3 + unaff_r4[0x22];
      unaff_r4[0x22] = param_3;
    } while (param_3 < unaff_r5);
  }
  return 0;
}



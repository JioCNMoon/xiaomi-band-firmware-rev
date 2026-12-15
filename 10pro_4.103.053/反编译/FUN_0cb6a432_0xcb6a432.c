// FUN_0cb6a432 @ 0xcb6a432  (thumb)

uint FUN_0cb6a432(uint param_1,int param_2,uint param_3)

{
  uint unaff_r4;
  uint uVar1;
  uint uVar2;
  uint in_r12;
  int in_lr;
  
code_r0x0cb6a432:
  if (in_r12 == 2) {
    in_r12 = 3;
  }
  else {
    in_r12 = 2;
  }
  uVar2 = 8 - param_3 & 0xff;
  uVar1 = (int)param_1 >> (param_3 & 0xff);
  if (in_r12 < uVar2) goto LAB_0cb6a3f0;
LAB_0cb6a44e:
  param_1 = (uint)*(byte *)(param_2 + 1);
  param_3 = param_3 + in_r12 & 0xff;
  uVar2 = (((in_lr << (in_r12 - uVar2 & 0xff)) - 1U & param_1) << uVar2 | uVar1) & 0xff;
  param_2 = param_2 + 1;
  uVar1 = param_3;
  if (7 < param_3) goto LAB_0cb6a404;
  do {
    switch(uVar2) {
    case 0:
FUN_0cb6a4c6:
      return unaff_r4;
    default:
      break;
    case 2:
      goto FUN_0cb6a49a;
    case 3:
      goto code_r0x0cb6a432;
    case 5:
      if ((8 - param_3 & 0xff) < 5) {
        uVar2 = param_3 - 4 & 0xff;
        goto code_r0x0cb6a502;
      }
      param_3 = param_3 + 4 & 0xff;
      break;
    case 6:
      goto FUN_0cb6a4d4;
    }
    while( true ) {
      uVar2 = 8 - param_3 & 0xff;
      uVar1 = (int)param_1 >> param_3;
      if (uVar2 <= in_r12) goto LAB_0cb6a44e;
LAB_0cb6a3f0:
      param_3 = param_3 + in_r12 & 0xff;
      uVar2 = (in_lr << in_r12) - 1U & uVar1 & 0xff;
      uVar1 = param_3;
      if (param_3 < 8) break;
LAB_0cb6a404:
      param_3 = uVar1 - 8 & 0xff;
      switch(uVar2) {
      case 0:
        goto FUN_0cb6a4c6;
      case 2:
FUN_0cb6a49a:
        uVar1 = (in_r12 - 1) * 2 & 0xff;
        if (unaff_r4 < uVar1) {
          unaff_r4 = uVar1;
        }
        break;
      case 3:
        goto code_r0x0cb6a432;
      case 5:
        uVar2 = uVar1 - 0xc & 0xff;
        if ((8 - param_3 & 0xff) < 5) {
code_r0x0cb6a502:
          param_1 = (uint)*(byte *)(param_2 + 1);
          param_2 = param_2 + 1;
          param_3 = uVar2;
        }
        else {
          uVar1 = uVar1 - 4 & 0xff;
          param_3 = uVar2;
          if (uVar1 < 8) {
            param_3 = uVar1;
          }
        }
        break;
      case 6:
        if (8 < param_3) {
          uVar2 = 8 - param_3 & 0xff;
          if (in_r12 < uVar2) {
            return unaff_r4;
          }
          uVar1 = 0;
          goto LAB_0cb6a44e;
        }
FUN_0cb6a4d4:
        param_1 = (uint)*(byte *)(param_2 + 1);
        param_2 = param_2 + 1;
      }
    }
  } while( true );
}



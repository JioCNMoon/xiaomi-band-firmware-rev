// FUN_0cb6a4aa @ 0xcb6a4aa  (thumb)

uint FUN_0cb6a4aa(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar2;
  uint in_r12;
  int in_lr;
  
code_r0x0cb6a4aa:
  uVar1 = unaff_r5 - 0xc & 0xff;
  if ((8 - param_3 & 0xff) < 5) goto LAB_0cb6a502;
  uVar2 = unaff_r5 - 4 & 0xff;
  param_3 = uVar1;
  if (uVar2 < 8) {
    param_3 = uVar2;
  }
FUN_0cb6a3e2:
  uVar2 = 8 - param_3 & 0xff;
  uVar1 = (int)param_1 >> param_3;
  if (uVar2 <= in_r12) goto LAB_0cb6a44e;
LAB_0cb6a3f0:
  unaff_r5 = param_3 + in_r12 & 0xff;
  uVar1 = (in_lr << (in_r12 & 0xff)) - 1U & uVar1 & 0xff;
  param_3 = unaff_r5;
  if (unaff_r5 < 8) goto LAB_0cb6a470;
  do {
    param_3 = unaff_r5 - 8 & 0xff;
    switch(uVar1) {
    case 0:
FUN_0cb6a4c6:
      return unaff_r4;
    default:
      goto FUN_0cb6a3e2;
    case 2:
FUN_0cb6a49a:
      uVar1 = (in_r12 - 1) * 2 & 0xff;
      if (unaff_r4 < uVar1) {
        unaff_r4 = uVar1;
      }
      goto FUN_0cb6a3e2;
    case 3:
      while( true ) {
        if (in_r12 == 2) {
          in_r12 = 3;
        }
        else {
          in_r12 = 2;
        }
        uVar2 = 8 - param_3 & 0xff;
        uVar1 = (int)param_1 >> param_3;
        if (in_r12 < uVar2) goto LAB_0cb6a3f0;
LAB_0cb6a44e:
        param_1 = (uint)*(byte *)(param_2 + 1);
        unaff_r5 = param_3 + in_r12 & 0xff;
        uVar1 = (((in_lr << (in_r12 - uVar2 & 0xff)) - 1U & param_1) << uVar2 | uVar1) & 0xff;
        param_2 = param_2 + 1;
        param_3 = unaff_r5;
        if (7 < unaff_r5) break;
LAB_0cb6a470:
        switch(uVar1) {
        case 0:
          goto FUN_0cb6a4c6;
        default:
          goto FUN_0cb6a3e2;
        case 2:
          goto FUN_0cb6a49a;
        case 3:
          break;
        case 5:
          if ((8 - param_3 & 0xff) < 5) {
            uVar1 = param_3 - 4 & 0xff;
LAB_0cb6a502:
            param_1 = (uint)*(byte *)(param_2 + 1);
            param_2 = param_2 + 1;
            param_3 = uVar1;
          }
          else {
            param_3 = param_3 + 4 & 0xff;
          }
          goto FUN_0cb6a3e2;
        case 6:
          goto FUN_0cb6a4d4;
        }
      }
      break;
    case 5:
      goto code_r0x0cb6a4aa;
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
      goto FUN_0cb6a3e2;
    }
  } while( true );
}



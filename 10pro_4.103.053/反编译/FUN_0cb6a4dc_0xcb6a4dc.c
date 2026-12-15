// FUN_0cb6a4dc @ 0xcb6a4dc  (thumb)

uint FUN_0cb6a4dc(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint unaff_r4;
  uint uVar2;
  uint uVar3;
  uint in_r12;
  int in_lr;
  
code_r0x0cb6a4dc:
  if (param_3 < 9) goto FUN_0cb6a4d4;
  uVar3 = 8 - param_3 & 0xff;
  if (in_r12 < uVar3) {
FUN_0cb6a4c6:
    return unaff_r4;
  }
  uVar2 = 0;
LAB_0cb6a44e:
  uVar1 = (uint)*(byte *)(param_2 + 1);
  param_3 = param_3 + in_r12 & 0xff;
  uVar2 = (((in_lr << (in_r12 - uVar3 & 0xff)) - 1U & uVar1) << uVar3 | uVar2) & 0xff;
  param_2 = param_2 + 1;
  uVar3 = param_3;
  if (7 < param_3) goto LAB_0cb6a404;
LAB_0cb6a470:
  switch(uVar2) {
  case 0:
    goto FUN_0cb6a4c6;
  default:
    break;
  case 2:
    goto FUN_0cb6a49a;
  case 3:
    goto FUN_0cb6a432;
  case 5:
    if ((8 - param_3 & 0xff) < 5) {
      uVar2 = param_3 - 4 & 0xff;
      goto LAB_0cb6a502;
    }
    param_3 = param_3 + 4 & 0xff;
    break;
  case 6:
FUN_0cb6a4d4:
    uVar1 = (uint)*(byte *)(param_2 + 1);
    param_2 = param_2 + 1;
  }
FUN_0cb6a3e2:
  uVar3 = 8 - param_3 & 0xff;
  uVar2 = (int)uVar1 >> (param_3 & 0xff);
  if (in_r12 < uVar3) {
    do {
      param_3 = param_3 + in_r12 & 0xff;
      uVar2 = (in_lr << (in_r12 & 0xff)) - 1U & uVar2 & 0xff;
      uVar3 = param_3;
      if (param_3 < 8) goto LAB_0cb6a470;
LAB_0cb6a404:
      param_3 = uVar3 - 8 & 0xff;
      switch(uVar2) {
      case 0:
        goto FUN_0cb6a4c6;
      default:
        goto FUN_0cb6a3e2;
      case 2:
        goto FUN_0cb6a49a;
      case 3:
FUN_0cb6a432:
        if (in_r12 == 2) {
          in_r12 = 3;
        }
        else {
          in_r12 = 2;
        }
        uVar3 = 8 - param_3 & 0xff;
        uVar2 = (int)uVar1 >> param_3;
        if (uVar3 <= in_r12) goto LAB_0cb6a44e;
        break;
      case 5:
        uVar2 = uVar3 - 0xc & 0xff;
        if ((8 - param_3 & 0xff) < 5) {
LAB_0cb6a502:
          uVar1 = (uint)*(byte *)(param_2 + 1);
          param_2 = param_2 + 1;
          param_3 = uVar2;
        }
        else {
          uVar3 = uVar3 - 4 & 0xff;
          param_3 = uVar2;
          if (uVar3 < 8) {
            param_3 = uVar3;
          }
        }
        goto FUN_0cb6a3e2;
      case 6:
        goto code_r0x0cb6a4dc;
      }
    } while( true );
  }
  goto LAB_0cb6a44e;
FUN_0cb6a49a:
  uVar3 = (in_r12 - 1) * 2 & 0xff;
  if (unaff_r4 < uVar3) {
    unaff_r4 = uVar3;
  }
  goto FUN_0cb6a3e2;
}



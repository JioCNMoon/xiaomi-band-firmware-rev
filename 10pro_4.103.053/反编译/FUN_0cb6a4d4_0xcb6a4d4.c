// FUN_0cb6a4d4 @ 0xcb6a4d4  (thumb)

uint FUN_0cb6a4d4(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint unaff_r4;
  uint uVar2;
  uint uVar3;
  uint unaff_r5;
  uint uVar4;
  uint in_r12;
  int in_lr;
  
code_r0x0cb6a4d4:
  uVar1 = (uint)*(byte *)(param_2 + 1);
  param_2 = param_2 + 1;
FUN_0cb6a3e2:
  uVar4 = 8 - unaff_r5 & 0xff;
  uVar2 = (int)uVar1 >> (unaff_r5 & 0xff);
  if (uVar4 <= in_r12) goto LAB_0cb6a44e;
LAB_0cb6a3f0:
  uVar3 = unaff_r5 + in_r12 & 0xff;
  uVar2 = (in_lr << (in_r12 & 0xff)) - 1U & uVar2 & 0xff;
  unaff_r5 = uVar3;
  if (uVar3 < 8) goto LAB_0cb6a470;
  do {
    unaff_r5 = uVar3 - 8 & 0xff;
    switch(uVar2) {
    case 0:
FUN_0cb6a4c6:
      return unaff_r4;
    default:
      goto FUN_0cb6a3e2;
    case 2:
FUN_0cb6a49a:
      uVar2 = (in_r12 - 1) * 2 & 0xff;
      if (unaff_r4 < uVar2) {
        unaff_r4 = uVar2;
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
        uVar4 = 8 - unaff_r5 & 0xff;
        uVar2 = (int)uVar1 >> unaff_r5;
        if (in_r12 < uVar4) goto LAB_0cb6a3f0;
LAB_0cb6a44e:
        uVar1 = (uint)*(byte *)(param_2 + 1);
        uVar3 = unaff_r5 + in_r12 & 0xff;
        uVar2 = (((in_lr << (in_r12 - uVar4 & 0xff)) - 1U & uVar1) << uVar4 | uVar2) & 0xff;
        param_2 = param_2 + 1;
        unaff_r5 = uVar3;
        if (7 < uVar3) break;
LAB_0cb6a470:
        switch(uVar2) {
        case 0:
          goto FUN_0cb6a4c6;
        default:
          goto FUN_0cb6a3e2;
        case 2:
          goto FUN_0cb6a49a;
        case 3:
          break;
        case 5:
          if (4 < (8 - unaff_r5 & 0xff)) {
            unaff_r5 = unaff_r5 + 4 & 0xff;
            goto FUN_0cb6a3e2;
          }
          uVar2 = unaff_r5 - 4 & 0xff;
          goto LAB_0cb6a502;
        case 6:
          goto code_r0x0cb6a4d4;
        }
      }
      break;
    case 5:
      uVar2 = uVar3 - 0xc & 0xff;
      if ((8 - unaff_r5 & 0xff) < 5) {
LAB_0cb6a502:
        uVar1 = (uint)*(byte *)(param_2 + 1);
        param_2 = param_2 + 1;
        unaff_r5 = uVar2;
      }
      else {
        uVar4 = uVar3 - 4 & 0xff;
        unaff_r5 = uVar2;
        if (uVar4 < 8) {
          unaff_r5 = uVar4;
        }
      }
      goto FUN_0cb6a3e2;
    case 6:
      if (8 < unaff_r5) {
        uVar4 = 8 - unaff_r5 & 0xff;
        if (in_r12 < uVar4) {
          return unaff_r4;
        }
        uVar2 = 0;
        goto LAB_0cb6a44e;
      }
      goto code_r0x0cb6a4d4;
    }
  } while( true );
}



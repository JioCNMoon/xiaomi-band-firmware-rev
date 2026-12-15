// FUN_0cb6a3c4 @ 0xcb6a3c4  (thumb)

uint FUN_0cb6a3c4(undefined4 *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  pbVar1 = (byte *)*param_1;
  uVar8 = (uint)*(byte *)((int)param_1 + 5);
  uVar2 = (uint)*pbVar1;
  uVar3 = param_1[1] & 0xff;
  uVar4 = 1;
FUN_0cb6a3e2:
  uVar7 = 8 - uVar3 & 0xff;
  uVar5 = (int)uVar2 >> uVar3;
  if (uVar7 <= uVar8) goto LAB_0cb6a44e;
code_r0x0cb6a3f0:
  uVar6 = uVar3 + uVar8 & 0xff;
  uVar5 = (1 << uVar8) - 1U & uVar5 & 0xff;
  uVar3 = uVar6;
  if (uVar6 < 8) goto LAB_0cb6a470;
  do {
    uVar3 = uVar6 - 8 & 0xff;
    switch(uVar5) {
    case 0:
FUN_0cb6a4c6:
      return uVar4;
    default:
      goto FUN_0cb6a3e2;
    case 2:
FUN_0cb6a49a:
      uVar5 = (uVar8 - 1) * 2 & 0xff;
      if (uVar4 < uVar5) {
        uVar4 = uVar5;
      }
      goto FUN_0cb6a3e2;
    case 3:
      while( true ) {
        if (uVar8 == 2) {
          uVar8 = 3;
        }
        else {
          uVar8 = 2;
        }
        uVar7 = 8 - uVar3 & 0xff;
        uVar5 = (int)uVar2 >> uVar3;
        if (uVar8 < uVar7) goto code_r0x0cb6a3f0;
LAB_0cb6a44e:
        uVar2 = (uint)pbVar1[1];
        uVar6 = uVar3 + uVar8 & 0xff;
        uVar5 = (((1 << (uVar8 - uVar7 & 0xff)) - 1U & uVar2) << uVar7 | uVar5) & 0xff;
        pbVar1 = pbVar1 + 1;
        uVar3 = uVar6;
        if (7 < uVar6) break;
LAB_0cb6a470:
        switch(uVar5) {
        case 0:
          goto FUN_0cb6a4c6;
        default:
          goto FUN_0cb6a3e2;
        case 2:
          goto FUN_0cb6a49a;
        case 3:
          break;
        case 5:
          if (4 < (8 - uVar3 & 0xff)) {
            uVar3 = uVar3 + 4 & 0xff;
            goto FUN_0cb6a3e2;
          }
          uVar5 = uVar3 - 4 & 0xff;
          goto code_r0x0cb6a502;
        case 6:
          goto FUN_0cb6a4d4;
        }
      }
      break;
    case 5:
      uVar5 = uVar6 - 0xc & 0xff;
      if ((8 - uVar3 & 0xff) < 5) {
code_r0x0cb6a502:
        uVar2 = (uint)pbVar1[1];
        pbVar1 = pbVar1 + 1;
        uVar3 = uVar5;
      }
      else {
        uVar7 = uVar6 - 4 & 0xff;
        uVar3 = uVar5;
        if (uVar7 < 8) {
          uVar3 = uVar7;
        }
      }
      goto FUN_0cb6a3e2;
    case 6:
      if (8 < uVar3) {
        uVar7 = 8 - uVar3 & 0xff;
        if (uVar8 < uVar7) {
          return uVar4;
        }
        uVar5 = 0;
        goto LAB_0cb6a44e;
      }
FUN_0cb6a4d4:
      uVar2 = (uint)pbVar1[1];
      pbVar1 = pbVar1 + 1;
      goto FUN_0cb6a3e2;
    }
  } while( true );
}



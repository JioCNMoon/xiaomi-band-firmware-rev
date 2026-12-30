// FUN_0c1ca3ec @ 0xc1ca3ec  (thumb)

void FUN_0c1ca3ec(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = param_2;
  if (7 < (param_3 & 0xff)) {
    FUN_0c064b8a(0x2c68194c,0x25c,0);
    uVar4 = extraout_r1;
  }
  uVar1 = FUN_0c1ca100(uVar4);
  uVar8 = 0;
  do {
    if ((int)uVar1 <= (int)uVar8) {
      return;
    }
    uVar7 = 0;
    uVar5 = uVar8 & 1 ^ 1;
    uVar9 = 0;
    do {
      iVar2 = gnss_test(param_1,uVar9,uVar8);
      if (iVar2 != 0) goto LAB_0c1ca496;
      switch(param_3) {
      case 1:
        uVar6 = uVar5;
        break;
      case 2:
        uVar6 = uVar9;
        goto code_r0x0c1ca4ac;
      case 3:
        uVar6 = uVar9 + uVar8;
code_r0x0c1ca4ac:
        uVar6 = (uint)(uVar6 * -0x55555555 < 0x55555556);
        break;
      case 4:
        uVar6 = uVar9 / 3 + ((int)uVar8 >> 1);
        goto code_r0x0c1ca4ca;
      case 5:
        uVar6 = (uint)((uVar7 & 1) + uVar7 % 3 == 0);
        break;
      case 6:
        uVar6 = uVar7;
        goto code_r0x0c1ca4ea;
      case 7:
        uVar6 = uVar9 + uVar8;
code_r0x0c1ca4ea:
        uVar6 = (uVar6 & 1) + uVar7 % 3;
code_r0x0c1ca4ca:
        uVar6 = ~uVar6;
code_r0x0c1ca472:
        uVar6 = uVar6 & 1;
        break;
      default:
        uVar6 = uVar5 - uVar9;
        goto code_r0x0c1ca472;
      }
      uVar3 = gnss_test(param_2,uVar9,uVar8);
      FUN_0c1ca168(param_2,uVar9,uVar8,(uVar6 ^ uVar3) & 0xff);
LAB_0c1ca496:
      uVar9 = uVar9 + 1;
      uVar7 = uVar7 + uVar8;
    } while (uVar1 != uVar9);
    uVar8 = uVar8 + 1;
  } while( true );
}



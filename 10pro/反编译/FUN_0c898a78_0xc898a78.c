// FUN_0c898a78 @ 0xc898a78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c898a78(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = _FUN_0c898b30[1];
  piVar4 = _FUN_0c898b30;
  if (uVar5 != 0) {
    uVar7 = uVar5 - 1;
    if ((uVar5 & uVar7) == 0) {
      uVar6 = param_2 & uVar7;
    }
    else {
      uVar6 = param_2;
      if (uVar5 <= param_2) {
        uVar6 = param_2 - uVar5 * (param_2 / uVar5);
      }
    }
    piVar4 = *(int **)(*_FUN_0c898b30 + uVar6 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uVar5 & uVar7) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) {
LAB_0c898ae6:
              pcVar3 = (code *)piVar4[3];
              iVar1 = piVar4[4] >> 1;
              if (piVar4[4] << 0x1f < 0) {
                pcVar3 = *(code **)(pcVar3 + *(int *)(param_1 + iVar1));
              }
              (*pcVar3)(param_1 + iVar1);
              return 0;
            }
          }
          else if (uVar6 != (uVar7 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar7 = piVar4[1];
        if (param_2 == uVar7) goto LAB_0c898adc;
        while( true ) {
          if (uVar5 <= uVar7) {
            uVar7 = uVar7 - uVar5 * (uVar7 / uVar5);
          }
          if (uVar6 != uVar7) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c898a86;
            uVar7 = piVar4[1];
            if (param_2 != uVar7) break;
LAB_0c898adc:
            if (param_2 == piVar4[2]) goto LAB_0c898ae6;
          }
        }
      }
    }
  }
LAB_0c898a86:
  uVar2 = FUN_0c8c879c(param_1,param_2,param_3,piVar4,param_4);
  return uVar2;
}



// FUN_0c898b30 @ 0xc898b30  (thumb)

undefined4 FUN_0c898b30(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  uint in_r12;
  uint uVar6;
  char in_CY;
  
  if ((in_CY == '\0') && (param_1 = 0x13, in_r12 = param_2, uRam2013d20c != 0)) {
    uVar6 = uRam2013d20c - 1;
    if ((uRam2013d20c & uVar6) == 0) {
      uVar5 = param_2 & uVar6;
    }
    else {
      uVar5 = param_2;
      if (uRam2013d20c <= param_2) {
        uVar5 = param_2 - uRam2013d20c * (param_2 / uRam2013d20c);
      }
    }
    piVar4 = *(int **)(iRam2013d208 + uVar5 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2013d20c & uVar6) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) {
LAB_0c898ba2:
              pcVar3 = (code *)piVar4[5];
              iVar1 = piVar4[6] >> 1;
              if (piVar4[6] << 0x1f < 0) {
                pcVar3 = *(code **)(pcVar3 + *(int *)(iVar1 + 0x13));
              }
              (*pcVar3)(iVar1 + 0x13);
              return 0;
            }
          }
          else if (uVar5 != (uVar6 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar6 = piVar4[1];
        if (param_2 == uVar6) goto LAB_0c898b98;
        while( true ) {
          if (uRam2013d20c <= uVar6) {
            uVar6 = uVar6 - uRam2013d20c * (uVar6 / uRam2013d20c);
          }
          if (uVar5 != uVar6) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c898b44;
            uVar6 = piVar4[1];
            if (param_2 != uVar6) break;
LAB_0c898b98:
            if (param_2 == piVar4[2]) goto LAB_0c898ba2;
          }
        }
      }
    }
  }
LAB_0c898b44:
  uVar2 = FUN_0c8c8480(param_1,in_r12,param_3);
  return uVar2;
}



// FUN_0c871c80 @ 0xc871c80  (thumb)

undefined4 FUN_0c871c80(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar4 = (int *)0x2013d0b0;
  if (uRam2013d0b4 != 0) {
    uVar6 = uRam2013d0b4 - 1;
    if ((uRam2013d0b4 & uVar6) == 0) {
      uVar5 = param_2 & uVar6;
    }
    else {
      uVar5 = param_2;
      if (uRam2013d0b4 <= param_2) {
        uVar5 = param_2 - uRam2013d0b4 * (param_2 / uRam2013d0b4);
      }
    }
    piVar4 = *(int **)(iRam2013d0b0 + uVar5 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2013d0b4 & uVar6) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) {
LAB_0c871cee:
              pcVar3 = (code *)piVar4[5];
              iVar1 = piVar4[6] >> 1;
              if (piVar4[6] << 0x1f < 0) {
                pcVar3 = *(code **)(pcVar3 + *(int *)(param_1 + iVar1));
              }
              (*pcVar3)(param_1 + iVar1);
              return 0;
            }
          }
          else if (uVar5 != (uVar6 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar6 = piVar4[1];
        if (param_2 == uVar6) goto LAB_0c871ce4;
        while( true ) {
          if (uRam2013d0b4 <= uVar6) {
            uVar6 = uVar6 - uRam2013d0b4 * (uVar6 / uRam2013d0b4);
          }
          if (uVar5 != uVar6) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c871c8e;
            uVar6 = piVar4[1];
            if (param_2 != uVar6) break;
LAB_0c871ce4:
            if (param_2 == piVar4[2]) goto LAB_0c871cee;
          }
        }
      }
    }
  }
LAB_0c871c8e:
  uVar2 = FUN_0c96ae54(param_1,param_2,param_3,piVar4,param_4);
  return uVar2;
}



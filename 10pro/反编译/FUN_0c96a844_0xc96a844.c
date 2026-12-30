// FUN_0c96a844 @ 0xc96a844  (thumb)

undefined4 FUN_0c96a844(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  
  if (uRam2013db00 != 0) {
    uVar4 = uRam2013db00 - 1;
    if ((uRam2013db00 & uVar4) == 0) {
      uVar1 = param_2 & uVar4;
    }
    else {
      uVar1 = param_2;
      if (uRam2013db00 <= param_2) {
        uVar1 = param_2 - uRam2013db00 * (param_2 / uRam2013db00);
      }
    }
    piVar5 = *(int **)(iRam2013dafc + uVar1 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      if ((uRam2013db00 & uVar4) == 0) {
        do {
          if (param_2 == piVar5[1]) {
            if (piVar5[2] == param_2) {
LAB_0c96a8a8:
              iVar2 = (**(code **)(*param_1 + 0xec))(param_1,param_2,param_3,piVar5 + 3);
              if (iVar2 == 0) {
                return 0;
              }
              (*(code *)piVar5[3])(param_1,param_3);
              return 0;
            }
          }
          else if (uVar1 != (uVar4 & piVar5[1])) break;
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      else {
        uVar4 = piVar5[1];
        if (param_2 == uVar4) goto LAB_0c96a89e;
        while( true ) {
          if (uRam2013db00 <= uVar4) {
            uVar4 = uVar4 - uRam2013db00 * (uVar4 / uRam2013db00);
          }
          if (uVar1 != uVar4) break;
          while( true ) {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_0c96a8ca;
            uVar4 = piVar5[1];
            if (param_2 != uVar4) break;
LAB_0c96a89e:
            if (piVar5[2] == param_2) goto LAB_0c96a8a8;
          }
        }
      }
    }
  }
LAB_0c96a8ca:
  pcVar6 = *(code **)(*(int *)param_1[0x9a] + 8);
  iVar2 = (*pcVar6)((int *)param_1[0x9a],param_2,param_3,pcVar6,param_4);
  if (iVar2 == 0) {
    func_0x0ca005e8(param_1[0x97],0,0xff);
    return 0;
  }
  uVar3 = FUN_0c8c86e8(param_1,param_2,param_3);
  return uVar3;
}



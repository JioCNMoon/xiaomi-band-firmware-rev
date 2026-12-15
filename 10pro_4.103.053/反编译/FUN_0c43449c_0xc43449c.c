// FUN_0c43449c @ 0xc43449c  (thumb)

undefined4 FUN_0c43449c(int *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = param_2[1];
  if (uVar5 != 0) {
    uVar1 = uVar5 - 1;
    if ((uVar5 & uVar1) == 0) {
      uVar3 = param_3 & uVar1;
    }
    else {
      uVar3 = param_3;
      if (uVar5 <= param_3) {
        uVar3 = param_3 - uVar5 * (param_3 / uVar5);
      }
    }
    piVar4 = *(int **)(*param_2 + uVar3 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uVar5 & uVar1) == 0) {
        do {
          if (param_3 == piVar4[1]) {
            if (piVar4[2] == param_3) {
LAB_0c4344fe:
              iVar2 = (**(code **)(*param_1 + 0xf4))(param_1,param_3,param_4,piVar4 + 3,param_4);
              if (iVar2 != 0) {
                (*(code *)piVar4[3])(param_1,param_4);
              }
              return 0;
            }
          }
          else if (uVar3 != (uVar1 & piVar4[1])) {
            return 1;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar1 = piVar4[1];
        if (param_3 == uVar1) goto LAB_0c4344f4;
        while( true ) {
          if (uVar5 <= uVar1) {
            uVar1 = uVar1 - uVar5 * (uVar1 / uVar5);
          }
          if (uVar3 != uVar1) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) {
              return 1;
            }
            uVar1 = piVar4[1];
            if (param_3 != uVar1) break;
LAB_0c4344f4:
            if (piVar4[2] == param_3) goto LAB_0c4344fe;
          }
        }
      }
    }
  }
  return 1;
}



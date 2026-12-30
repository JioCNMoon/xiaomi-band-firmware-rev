// FUN_0c8c8600 @ 0xc8c8600  (thumb)

undefined4 FUN_0c8c8600(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = 0x2cb96a90;
  if (param_3 != 0) {
    uVar4 = 0x2cbab0a0;
  }
  pcVar2 = *(code **)(*param_1 + 0x50);
  if (pcVar2 != (code *)&UNK_0c9886e9) {
    uVar4 = (*pcVar2)(param_1,param_2,uVar4,pcVar2,param_4);
    return uVar4;
  }
  if (uRam2013d40c != 0) {
    uVar6 = uRam2013d40c - 1;
    if ((uRam2013d40c & uVar6) == 0) {
      uVar5 = param_2 & uVar6;
    }
    else {
      uVar5 = param_2;
      if (uRam2013d40c <= param_2) {
        uVar5 = param_2 - uRam2013d40c * (param_2 / uRam2013d40c);
      }
    }
    piVar3 = *(int **)(iRam2013d408 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam2013d40c & uVar6) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (param_2 == piVar3[2]) {
LAB_0c8c8684:
              iVar1 = (**(code **)(*param_1 + 0xec))(param_1,param_2,uVar4,piVar3 + 3);
              if (iVar1 != 0) {
                (*(code *)piVar3[3])(param_1,uVar4);
              }
              return 0;
            }
          }
          else if (uVar5 != (uVar6 & piVar3[1])) {
            return 1;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar6 = piVar3[1];
        if (param_2 == uVar6) goto LAB_0c8c867a;
        while( true ) {
          if (uRam2013d40c <= uVar6) {
            uVar6 = uVar6 - uRam2013d40c * (uVar6 / uRam2013d40c);
          }
          if (uVar5 != uVar6) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 1;
            }
            uVar6 = piVar3[1];
            if (param_2 != uVar6) break;
LAB_0c8c867a:
            if (param_2 == piVar3[2]) goto LAB_0c8c8684;
          }
        }
      }
    }
  }
  return 1;
}



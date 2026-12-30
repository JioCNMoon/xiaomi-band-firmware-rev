// FUN_0c8c8518 @ 0xc8c8518  (thumb)

undefined4 FUN_0c8c8518(int *param_1,uint param_2,int param_3,undefined4 param_4)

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
  pcVar2 = *(code **)(*param_1 + 0x78);
  if (pcVar2 != (code *)&UNK_0c98879d) {
    uVar4 = (*pcVar2)(param_1,param_2,uVar4,pcVar2,param_4);
    return uVar4;
  }
  if (uRam2013d3f8 != 0) {
    uVar6 = uRam2013d3f8 - 1;
    if ((uRam2013d3f8 & uVar6) == 0) {
      uVar5 = param_2 & uVar6;
    }
    else {
      uVar5 = param_2;
      if (uRam2013d3f8 <= param_2) {
        uVar5 = param_2 - uRam2013d3f8 * (param_2 / uRam2013d3f8);
      }
    }
    piVar3 = *(int **)(iRam2013d3f4 + uVar5 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam2013d3f8 & uVar6) == 0) {
        do {
          if (param_2 == piVar3[1]) {
            if (param_2 == piVar3[2]) {
LAB_0c8c859c:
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
        if (param_2 == uVar6) goto LAB_0c8c8592;
        while( true ) {
          if (uRam2013d3f8 <= uVar6) {
            uVar6 = uVar6 - uRam2013d3f8 * (uVar6 / uRam2013d3f8);
          }
          if (uVar5 != uVar6) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) {
              return 1;
            }
            uVar6 = piVar3[1];
            if (param_2 != uVar6) break;
LAB_0c8c8592:
            if (param_2 == piVar3[2]) goto LAB_0c8c859c;
          }
        }
      }
    }
  }
  return 1;
}



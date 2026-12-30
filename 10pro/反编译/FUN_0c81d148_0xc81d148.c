// FUN_0c81d148 @ 0xc81d148  (thumb)

int FUN_0c81d148(int param_1,int param_2)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else if ((param_2 == 0) && (param_2 = func_0x0c4c85b0(), param_2 == 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 1;
    pbVar4 = (byte *)(param_1 + -1);
    pbVar1 = pbVar4 + param_2;
    do {
      pbVar4 = pbVar4 + 1;
      uVar3 = uVar3 * 0x107 + (uint)*pbVar4;
    } while (pbVar1 != pbVar4);
  }
  if (uRam2013ced8 != 0) {
    uVar5 = uRam2013ced8 - 1;
    if ((uRam2013ced8 & uVar5) == 0) {
      uVar6 = uVar5 & uVar3;
    }
    else {
      uVar6 = uVar3;
      if (uRam2013ced8 <= uVar3) {
        uVar6 = uVar3 - uRam2013ced8 * (uVar3 / uRam2013ced8);
      }
    }
    piVar2 = *(int **)(iRam2013ced4 + uVar6 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uRam2013ced8 & uVar5) == 0) {
        do {
          if (piVar2[1] == uVar3) {
            if (piVar2[2] == uVar3) {
LAB_0c81d1e4:
              return piVar2[3];
            }
          }
          else if (uVar6 != (uVar5 & piVar2[1])) break;
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar5 = piVar2[1];
        if (uVar3 == uVar5) goto LAB_0c81d1da;
        while( true ) {
          if (uRam2013ced8 <= uVar5) {
            uVar5 = uVar5 - uRam2013ced8 * (uVar5 / uRam2013ced8);
          }
          if (uVar6 != uVar5) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) goto LAB_0c81d178;
            uVar5 = piVar2[1];
            if (uVar3 != uVar5) break;
LAB_0c81d1da:
            if (piVar2[2] == uVar3) goto LAB_0c81d1e4;
          }
        }
      }
    }
  }
LAB_0c81d178:
  FUN_0c85475c(3,0x2cc9ca50,0x2cc9ca44,0xb3,param_1);
  return 0x141;
}



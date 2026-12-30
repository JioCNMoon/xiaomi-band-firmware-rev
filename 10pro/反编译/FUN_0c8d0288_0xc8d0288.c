// FUN_0c8d0288 @ 0xc8d0288  (thumb)

undefined4 FUN_0c8d0288(int param_1,uint param_2,int param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(param_1 + 0x218);
  if (uVar3 != 0) {
    uVar4 = uVar3 - 1;
    if ((uVar3 & uVar4) == 0) {
      uVar5 = param_2 & uVar4;
    }
    else {
      uVar5 = param_2;
      if (uVar3 <= param_2) {
        uVar5 = param_2 - uVar3 * (param_2 / uVar3);
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x214) + uVar5 * 4);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      if ((uVar3 & uVar4) == 0) {
        do {
          if (param_2 == piVar2[1]) {
            if (piVar2[2] == param_2) {
LAB_0c8d02e4:
              cVar1 = (char)piVar2[3];
              if (cVar1 == '\0') {
                param_3 = piVar2[4];
              }
              else if (cVar1 == '\x01') {
                param_3 = (piVar2[4] * param_3 + 0x32) / 100;
              }
              else if (cVar1 != '\x02') {
                return 0;
              }
              *param_4 = param_3;
              return 1;
            }
          }
          else if (uVar5 != (uVar4 & piVar2[1])) {
            return 0;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar4 = piVar2[1];
        if (param_2 == uVar4) goto LAB_0c8d02da;
        while( true ) {
          if (uVar3 <= uVar4) {
            uVar4 = uVar4 - uVar3 * (uVar4 / uVar3);
          }
          if (uVar5 != uVar4) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) {
              return 0;
            }
            uVar4 = piVar2[1];
            if (param_2 != uVar4) break;
LAB_0c8d02da:
            if (param_2 == piVar2[2]) goto LAB_0c8d02e4;
          }
        }
      }
    }
  }
  return 0;
}



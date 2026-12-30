// FUN_0c5fa744 @ 0xc5fa744  (thumb)

void FUN_0c5fa744(int *param_1,uint param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cc01990,0x2cc018a8,0x2cd45310,0,1,0);
  }
  else {
    uVar4 = 0;
    piVar2 = param_1;
    do {
      iVar1 = *piVar2;
      iVar3 = *param_3;
      uVar5 = (uint)*(byte *)(piVar2 + 5);
      FUN_0c130d20(6,0x2cc018b8,0x2cc018a8,0x2cd45364,iVar3,iVar1,uVar5);
      if ((*param_3 == *piVar2) && ((char)piVar2[5] < '\0')) {
        FUN_0c130d20(3,0x2cc01960,0x2cc018a8,0x2cd45310,iVar3,iVar1,uVar5);
        break;
      }
      uVar4 = uVar4 + 1;
      FUN_0c130d20(3,0x2cc01978,0x2cc018a8,0x2cd45310,iVar3,iVar1,uVar5);
      piVar2 = piVar2 + 0x12a;
    } while (uVar4 != param_2);
    uVar5 = uVar4 + 1;
    FUN_0c130d20(3,0x2cc01990,0x2cc018a8,0x2cd45310,uVar4,uVar5,param_2);
    if (uVar4 < param_2) {
      do {
        if (uVar5 < param_2) {
          piVar2 = param_1 + uVar5 * 0x12a;
          do {
            iVar1 = *piVar2;
            iVar3 = *param_4;
            uVar6 = (uint)*(byte *)(piVar2 + 5);
            FUN_0c130d20(6,0x2cc018b8,0x2cc018a8,0x2cd45364,iVar3,iVar1,uVar6);
            if ((*param_4 != *piVar2) || (-1 < (char)piVar2[5])) {
              FUN_0c130d20(3,0x2cc019d4,0x2cc018a8,0x2cd45310,iVar3,iVar1,uVar6);
              piVar2 = param_1 + uVar4 * 0x12a;
              if (piVar2 != (int *)0x0) goto LAB_0c5fa826;
              goto LAB_0c5fa834;
            }
            uVar5 = uVar5 + 1;
            FUN_0c130d20(3,0x2cc019b8,0x2cc018a8,0x2cd45310,iVar3,iVar1,uVar6);
            piVar2 = piVar2 + 0x12a;
          } while (uVar5 < param_2);
        }
        piVar2 = param_1 + uVar4 * 0x12a;
        if (piVar2 == (int *)0x0) {
          return;
        }
LAB_0c5fa826:
        if (param_5 != 0) {
          FUN_0c5fa4a4(piVar2,uVar5 - uVar4);
        }
LAB_0c5fa834:
        if (param_2 <= uVar5) {
          return;
        }
        iVar1 = *param_3;
        uVar4 = uVar5;
        while( true ) {
          FUN_0c130d20(6,0x2cc018b8,0x2cc018a8,0x2cd45364,iVar1,param_1[uVar4 * 0x12a],
                       (char)param_1[uVar4 * 0x12a + 5]);
          iVar1 = *param_3;
          if ((iVar1 == param_1[uVar4 * 0x12a]) && ((char)param_1[uVar4 * 0x12a + 5] < '\0')) break;
          uVar4 = uVar4 + 1;
          if (param_2 <= uVar4) {
            return;
          }
        }
        uVar5 = uVar4 + 1;
        if (param_2 <= uVar4) {
          return;
        }
      } while( true );
    }
  }
  return;
}



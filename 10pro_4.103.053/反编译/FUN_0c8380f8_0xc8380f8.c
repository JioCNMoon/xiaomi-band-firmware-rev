// FUN_0c8380f8 @ 0xc8380f8  (thumb)

undefined4 FUN_0c8380f8(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = iRam20115d48;
  if (iRam20115d48 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdedbe4);
  }
  else {
    if (*(char *)(iRam20115d48 + 0x1595c) == '\0') {
      iVar5 = iRam20115d48 + 0x70;
      *(int *)(iRam20115d48 + 0x70) = iVar5;
      *(int *)(iVar2 + 0x74) = iVar5;
      *(undefined1 *)(iVar2 + 0x1595c) = 1;
    }
    if (param_2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc456cc,0x2ccbb310,0x2cdedbe4);
    }
    else {
      iVar2 = func_0x0c597140(param_1,0x2ccb33f8);
      if ((iVar2 == 0) && (iVar5 = *(int *)(iRam20115d48 + 0x88), iVar5 != 0)) {
        if (param_3 == *(int *)(iVar5 + 8)) {
          func_0x0c595e30(*(undefined4 *)(iVar5 + 0xc),param_2,param_3);
          FUN_0ca4ef40(6,0,0x2ccb3578,0x2ccbb310,0x2cdedbe4,*(undefined4 *)(iVar5 + 0x10));
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2ccb3540,0x2ccbb310,0x2cdedbe4,*(int *)(iVar5 + 8),param_3);
      }
      else {
        piVar3 = (int *)FUN_0ca58054(0x14);
        if (piVar3 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2ccb3598,0x2ccbb310,0x2cdedbe4);
        }
        else {
          piVar3[2] = param_3;
          iVar5 = func_0x0c5975d8(param_1);
          iVar4 = FUN_0ca58054(iVar5 + 1);
          piVar3[4] = iVar4;
          if (iVar4 == 0) {
            FUN_0ca4ef40(3,0,0x2ccb35b0,0x2ccbb310,0x2cdedbe4);
            FUN_0ca57f88(piVar3);
          }
          else {
            FUN_0ca4ecfc(iVar4,param_1,iVar5 + 1);
            iVar5 = FUN_0ca58054(param_3);
            piVar3[3] = iVar5;
            if (iVar5 != 0) {
              func_0x0c595e30(iVar5,param_2,param_3);
              iVar5 = iRam20115d48;
              iVar4 = *(int *)(iRam20115d48 + 0x74);
              *piVar3 = iRam20115d48 + 0x70;
              piVar3[1] = iVar4;
              **(int **)(iVar5 + 0x74) = (int)piVar3;
              *(int **)(iVar5 + 0x74) = piVar3;
              if (iVar2 == 0) {
                *(int **)(iVar5 + 0x88) = piVar3;
              }
              FUN_0ca4ef40(6,0,0x2ccb35e0,0x2ccbb310,0x2cdedbe4,piVar3[4]);
              iVar2 = iRam20115d48;
              if (((iRam20115d48 != 0) && (*(char *)(iRam20115d48 + 0x1595c) != '\0')) &&
                 (*(int *)(iRam20115d48 + 0x84) == 0)) {
                piVar3 = *(int **)(iRam20115d48 + 0x70);
                if ((piVar3 == (int *)(iRam20115d48 + 0x70)) || (piVar3 == (int *)0x0)) {
                  iVar2 = FUN_0c837278();
                  if (iVar2 == 0) {
                    iVar2 = (int)cRam200ea278;
                  }
                  else {
                    iVar5 = FUN_0c836b00(0);
                    iVar2 = (int)cRam200ea278;
                    if (iVar5 != 0) {
                      if (iVar2 != 1) {
                        FUN_0ca4ef40(6,0,0x2ccb34f0,0x2ccbb310,0x2cdedc94,iVar2,1);
                        cRam200ea278 = '\x01';
                      }
                      FUN_0c83f628(3,0);
                      return 0;
                    }
                  }
                  if (iVar2 != 0) {
                    FUN_0ca4ef40(6,0,0x2ccb34f0,0x2ccbb310,0x2cdedc94,iVar2,0);
                    cRam200ea278 = '\0';
                  }
                }
                else {
                  piVar1 = (int *)(iRam20115d48 + 0x88);
                  *(int **)(iRam20115d48 + 0x84) = piVar3;
                  if (piVar3 == (int *)*piVar1) {
                    *(undefined4 *)(iVar2 + 0x88) = 0;
                  }
                  FUN_0c8eea70(0xc837021,piVar3,&UNK_0c8384a1,piVar3);
                  FUN_0ca4ef40(6,0,0x2cc5816c,0x2ccbb310,0x2cdedbcc,piVar3[4]);
                }
              }
              return 0;
            }
            FUN_0ca4ef40(3,0,0x2ccb35c8,0x2ccbb310,0x2cdedbe4);
            FUN_0ca57f88(piVar3[4]);
            FUN_0ca57f88(piVar3);
          }
        }
      }
    }
  }
  return 0xffffffff;
}



// FUN_0c718c68 @ 0xc718c68  (thumb)

void FUN_0c718c68(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 unaff_r7;
  int *piVar4;
  undefined4 in_lr;
  bool bVar5;
  
  FUN_0c642828(param_1[2]);
  piVar2 = (int *)param_1[6];
  piVar4 = param_1 + 5;
  piVar3 = (int *)piVar2[1];
  if (piVar2 != piVar4) {
    if (param_2 == 0) {
      do {
        if ((char)piVar2[4] != '\0') {
          if ((code *)piVar2[5] != (code *)0x0) {
            (*(code *)piVar2[5])(*(undefined2 *)(*param_1 + 0xe),piVar2[3],1);
          }
          if (piVar2[3] != 0) {
            FUN_0c5f9cf0();
          }
          iVar1 = *piVar2;
          *(int *)piVar2[1] = iVar1;
          *(int *)(iVar1 + 4) = piVar2[1];
          *piVar2 = 0;
          piVar2[1] = 0;
          FUN_0c5f9cf0(piVar2);
        }
        bVar5 = piVar3 != piVar4;
        piVar2 = piVar3;
        piVar3 = (int *)piVar3[1];
      } while (bVar5);
    }
    else if (param_2 - 1U < 2) {
      do {
        if ((char)param_1[7] == '\0') {
          if ((char)piVar2[4] == '\0') {
LAB_0c718d18:
            if ((code *)piVar2[5] != (code *)0x0) {
              (*(code *)piVar2[5])(*(undefined2 *)(*param_1 + 0xe),piVar2[3],0);
            }
            if (piVar2[3] != 0) {
              FUN_0c5f9cf0();
            }
            iVar1 = *piVar2;
            *(int *)piVar2[1] = iVar1;
            *(int *)(iVar1 + 4) = piVar2[1];
            *piVar2 = 0;
            piVar2[1] = 0;
            FUN_0c5f9cf0(piVar2);
          }
        }
        else if (((char)piVar2[4] == '\0') && (param_2 == 2)) goto LAB_0c718d18;
        bVar5 = piVar4 != piVar3;
        piVar2 = piVar3;
        piVar3 = (int *)piVar3[1];
      } while (bVar5);
    }
    else {
      do {
        if ((char)param_1[7] == '\0') {
          piVar2 = (int *)piVar3[1];
          if (piVar4 != piVar3) goto LAB_0c718cda;
          break;
        }
        bVar5 = piVar4 != piVar3;
        piVar3 = (int *)piVar3[1];
      } while (bVar5);
    }
  }
  iVar1 = param_1[2];
FUN_0c642850:
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468,unaff_r7,in_lr);
    return;
  }
  FUN_0c144f08();
  return;
LAB_0c718cda:
  do {
    bVar5 = piVar4 != piVar2;
    piVar2 = (int *)piVar2[1];
  } while (bVar5);
  iVar1 = param_1[2];
  goto FUN_0c642850;
}



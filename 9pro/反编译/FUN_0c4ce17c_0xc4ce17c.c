// FUN_0c4ce17c @ 0xc4ce17c  (thumb)

void FUN_0c4ce17c(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 unaff_r7;
  int *piVar4;
  undefined4 in_lr;
  bool bVar5;
  
  FUN_0c0ec354(param_1[2]);
  piVar2 = (int *)param_1[0x46];
  piVar4 = param_1 + 0x45;
  piVar3 = (int *)piVar2[1];
  if (piVar2 != piVar4) {
    if (param_2 == 0) {
      do {
        if ((char)piVar2[4] != '\0') {
          if ((code *)piVar2[5] != (code *)0x0) {
            (*(code *)piVar2[5])(*(undefined2 *)(*param_1 + 0xe),piVar2[3],1);
          }
          if (piVar2[3] != 0) {
            FUN_0c0e0aa0();
          }
          iVar1 = *piVar2;
          *(int *)piVar2[1] = iVar1;
          *(int *)(iVar1 + 4) = piVar2[1];
          *piVar2 = 0;
          piVar2[1] = 0;
          FUN_0c0e0aa0(piVar2);
        }
        bVar5 = piVar4 != piVar3;
        piVar2 = piVar3;
        piVar3 = (int *)piVar3[1];
      } while (bVar5);
    }
    else if (param_2 == 2) {
      do {
        if ((char)piVar2[4] == '\0') {
          if ((code *)piVar2[5] != (code *)0x0) {
            (*(code *)piVar2[5])(*(undefined2 *)(*param_1 + 0xe),piVar2[3],0);
          }
          if (piVar2[3] != 0) {
            FUN_0c0e0aa0();
          }
          iVar1 = *piVar2;
          *(int *)piVar2[1] = iVar1;
          *(int *)(iVar1 + 4) = piVar2[1];
          *piVar2 = 0;
          piVar2[1] = 0;
          FUN_0c0e0aa0(piVar2);
        }
        bVar5 = piVar4 != piVar3;
        piVar2 = piVar3;
        piVar3 = (int *)piVar3[1];
      } while (bVar5);
    }
    else if ((param_2 - 1U & 0xff) < 2) {
      do {
        if ((char)param_1[0x47] != '\0') {
          piVar2 = (int *)piVar3[1];
          if (piVar4 != piVar3) goto LAB_0c4ce20c;
          break;
        }
        if ((char)piVar2[4] == '\0') {
          if ((code *)piVar2[5] != (code *)0x0) {
            (*(code *)piVar2[5])(*(undefined2 *)(*param_1 + 0xe),piVar2[3]);
          }
          if (piVar2[3] != 0) {
            FUN_0c0e0aa0();
          }
          iVar1 = *piVar2;
          *(int *)piVar2[1] = iVar1;
          *(int *)(iVar1 + 4) = piVar2[1];
          *piVar2 = 0;
          piVar2[1] = 0;
          FUN_0c0e0aa0(piVar2);
        }
        bVar5 = piVar4 != piVar3;
        piVar2 = piVar3;
        piVar3 = (int *)piVar3[1];
      } while (bVar5);
    }
    else {
      do {
        bVar5 = piVar4 != piVar3;
        piVar3 = (int *)piVar3[1];
      } while (bVar5);
    }
  }
  iVar1 = param_1[2];
activity_widget_create:
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd,unaff_r7,in_lr);
  }
  else {
    FUN_0c03cc28();
  }
  return;
LAB_0c4ce20c:
  do {
    bVar5 = piVar4 != piVar2;
    piVar2 = (int *)piVar2[1];
  } while (bVar5);
  iVar1 = param_1[2];
  goto activity_widget_create;
}



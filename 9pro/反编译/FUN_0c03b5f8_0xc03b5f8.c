// FUN_0c03b5f8 @ 0xc03b5f8  (thumb)

void FUN_0c03b5f8(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(uRam200b11d0,param_1);
  piVar3 = (int *)param_1[0x13];
  if (piVar3 != (int *)0x0) goto LAB_0c03b612;
  uVar2 = 0x4d;
  do {
    while( true ) {
      uVar5 = FUN_0c064b8a(0x2c5d8d99,uVar2);
LAB_0c03b612:
      piVar1 = (int *)uVar5;
      if ((char)piVar1[7] == '\a') break;
      if (0 < (short)piVar3[4]) {
        *(short *)(piVar3 + 4) = (short)piVar3[4] + -1;
        iVar4 = *piVar1;
        piVar1 = (int *)piVar1[1];
        if (piVar1 == (int *)0x0) {
          piVar3[2] = iVar4;
        }
        else {
          *piVar1 = iVar4;
        }
        if (iVar4 == 0) {
          piVar3[3] = (int)piVar1;
        }
        else {
LAB_0c03b65c:
          *(int **)(iVar4 + 4) = piVar1;
        }
LAB_0c03b636:
        *param_1 = 0;
        param_1[1] = 0;
        param_1[0x13] = 0;
        *(undefined2 *)((int)param_1 + 0x22) = param_2;
        iVar4 = FUN_0c03b590(param_1);
        if (iVar4 != 0) {
          FUN_0c06ec7c(param_1,(int)((ulonglong)uVar5 >> 0x20));
        }
        return;
      }
      piVar3 = (int *)0x0;
      uVar2 = 0x59;
    }
    if (0 < *(short *)((int)piVar3 + 0x12)) {
      *(short *)((int)piVar3 + 0x12) = *(short *)((int)piVar3 + 0x12) + -1;
      iVar4 = *piVar1;
      piVar1 = (int *)piVar1[1];
      if (piVar1 == (int *)0x0) {
        *piVar3 = iVar4;
      }
      else {
        *piVar1 = iVar4;
      }
      if (iVar4 != 0) goto LAB_0c03b65c;
      piVar3[1] = (int)piVar1;
      goto LAB_0c03b636;
    }
    piVar3 = (int *)0x0;
    uVar2 = 0x53;
  } while( true );
}



// FUN_0c8407ec @ 0xc8407ec  (thumb)

void FUN_0c8407ec(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  uVar2 = (uint)*(ushort *)((int)param_1 + 6);
  piVar3 = param_1;
  if (uVar2 == 0) {
LAB_0c84086e:
    iVar1 = *piVar3;
  }
  else {
    iVar4 = 0;
    iVar1 = *param_1;
    do {
      while (((int)(uint)*(ushort *)(iVar1 + iVar4 * 8) >> 0xc == 5 &&
             (piVar3 = *(int **)(iVar1 + iVar4 * 8 + 4), piVar3 != (int *)0x0))) {
        if (*piVar3 == 0) {
          FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60,0x2cc9c53c,0x2cc98148,0x2cb343d8,0x2cc967c4);
          piVar3 = (int *)FUN_0c124180(0x2cc9c574,0x60,0);
          goto LAB_0c84086e;
        }
        iVar1 = *piVar3 + -1;
        *piVar3 = iVar1;
        if (iVar1 < 1) {
          aod_alarm_cb(piVar3);
        }
        uVar2 = (uint)*(ushort *)((int)param_1 + 6);
        iVar4 = iVar4 + 1;
        iVar1 = *param_1;
        if ((int)uVar2 <= iVar4) goto LAB_0c840830;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar2);
  }
LAB_0c840830:
  func_0x0c4c8980(iVar1,0);
  *(undefined2 *)((int)param_1 + 6) = 0;
  return;
}



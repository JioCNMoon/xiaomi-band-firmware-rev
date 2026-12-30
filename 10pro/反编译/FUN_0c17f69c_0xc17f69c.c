// FUN_0c17f69c @ 0xc17f69c  (thumb)

void FUN_0c17f69c(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  if ((int)((uint)*(byte *)(param_2 + 3) << 0x1f) < 0) {
    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 2;
    return;
  }
  if (param_2[1] != 0) {
    aod_alarm_cb();
  }
  if (param_2[2] != 0) {
    aod_alarm_cb();
  }
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  piVar2 = *(int **)(param_1 + 0x440);
  if (piVar2 != (int *)0x0) {
    if (param_2 != piVar2) {
      piVar3 = (int *)*piVar2;
      do {
        if (param_2 == piVar3) {
          if (*(int *)(param_1 + 0x440) != 0) {
            bVar4 = param_2 == *(int **)(param_1 + 0x444);
            if (bVar4) {
              iVar1 = 0;
            }
            else {
              iVar1 = *param_2;
            }
            if (bVar4) {
              *(int **)(param_1 + 0x444) = piVar2;
            }
            *piVar2 = iVar1;
            *piVar3 = 0;
            piVar3 = (int *)*piVar2;
            goto joined_r0x0c17f702;
          }
        }
        else {
joined_r0x0c17f702:
          if (piVar3 == (int *)0x0) goto LAB_0c17f720;
        }
        piVar2 = piVar3;
        piVar3 = (int *)*piVar3;
      } while( true );
    }
    *(int *)(param_1 + 0x440) = *piVar2;
    if (param_2 == *(int **)(param_1 + 0x444)) {
      *(undefined4 *)(param_1 + 0x444) = 0;
    }
    else {
      *param_2 = 0;
    }
  }
LAB_0c17f720:
  iVar1 = *(int *)(param_1 + 0x448);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    *(int **)(param_1 + 0x44c) = param_2;
  }
  *(int **)(param_1 + 0x448) = param_2;
  return;
}



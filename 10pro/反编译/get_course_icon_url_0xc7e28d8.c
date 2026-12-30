// get_course_icon_url @ 0xc7e28d8  (thumb)

void get_course_icon_url(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  piVar1 = (int *)(param_1 + 0x144);
  while( true ) {
    while( true ) {
      if (piVar1 == *(int **)(param_1 + 0x140)) {
        return;
      }
      piVar3 = (int *)*piVar1;
      piVar2 = piVar3;
      piVar4 = piVar1;
      if (piVar3 != (int *)0x0) break;
      do {
        piVar2 = (int *)piVar4[2];
        bVar5 = piVar4 == (int *)*piVar2;
        piVar4 = piVar2;
      } while (bVar5);
      piVar3 = piVar1;
      if (*(int *)(piVar2[5] + 0xc) == 0) goto LAB_0c7e2938;
      do {
        piVar1 = (int *)piVar3[2];
        bVar5 = piVar3 == (int *)*piVar1;
        piVar3 = piVar1;
      } while (bVar5);
    }
    do {
      piVar1 = piVar2;
      piVar2 = (int *)piVar1[1];
    } while (piVar2 != (int *)0x0);
    if (*(int *)(piVar1[5] + 0xc) == 0) break;
    do {
      piVar1 = piVar3;
      piVar3 = (int *)piVar1[1];
    } while ((int *)piVar1[1] != (int *)0x0);
  }
  do {
    piVar4 = (int *)piVar3[1];
    piVar1 = piVar3;
    piVar3 = piVar4;
  } while (piVar4 != (int *)0x0);
  goto LAB_0c7e2912;
  while( true ) {
    piVar1 = (int *)piVar2[2];
    piVar4 = (int *)*piVar1;
    if (piVar2 != piVar4) break;
LAB_0c7e2938:
    piVar2 = (int *)piVar1[2];
    piVar4 = (int *)*piVar2;
    bVar5 = piVar1 != piVar4;
    piVar1 = piVar2;
    if (bVar5) break;
  }
LAB_0c7e2912:
  view_snap_audio_create(param_1,piVar1[5],piVar1,piVar4,param_4);
  return;
}



// get_bo_detail @ 0xc14f5dc  (thumb)

void get_bo_detail(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = *(int **)*param_1;
  pcVar3 = (code *)piVar2[1];
  iVar1 = piVar2[2] >> 1;
  if ((piVar2[2] & 1U) != 0) {
    pcVar3 = *(code **)(pcVar3 + *(int *)(*piVar2 + iVar1));
  }
  (*pcVar3)(*piVar2 + iVar1);
  return;
}



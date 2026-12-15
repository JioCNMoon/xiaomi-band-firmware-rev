// training_load_match_course_name @ 0xc4ca6f5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void training_load_match_course_name(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = _LAB_0c4ca720;
    iVar2 = *(int *)(param_1 + 8);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = iVar2;
    if (iVar2 != 0) {
      piVar3 = (int *)(iVar2 + 4);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
  }
  return;
}



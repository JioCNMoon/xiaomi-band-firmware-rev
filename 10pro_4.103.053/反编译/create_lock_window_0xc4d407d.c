// create_lock_window @ 0xc4d407d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void create_lock_window(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = _LAB_0c4d40b4;
    *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_1 + 0x10);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0x1c);
    param_2[6] = *(undefined4 *)(param_1 + 0x18);
    param_2[7] = iVar2;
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



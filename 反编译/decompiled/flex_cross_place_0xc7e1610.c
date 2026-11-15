/* flex_cross_place @ 0xc7e1610 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void flex_cross_place(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  code *pcVar2;
  code *pcVar3;
  
  pcVar2 = *(code **)(*(int *)(uint)*(byte *)(param_3 + 0x1e) + 0x10);
  if (pcVar2 == _DAT_0c7e165c) {
    piVar1 = (int *)((int *)(uint)*(byte *)(param_3 + 0x1e))[0x10];
    if (piVar1 != (int *)0x0) {
      pcVar3 = *(code **)(*piVar1 + 0x10);
      if (pcVar3 != pcVar2) {
LAB_0c7e1656:
        (*pcVar3)();
        return;
      }
      piVar1 = (int *)piVar1[0x10];
      if (piVar1 != (int *)0x0) {
        pcVar2 = *(code **)(*piVar1 + 0x10);
        if (pcVar2 != pcVar3) goto LAB_0c7e1652;
        piVar1 = (int *)piVar1[0x10];
        if (piVar1 != (int *)0x0) {
          pcVar3 = *(code **)(*piVar1 + 0x10);
          if (pcVar3 != pcVar2) goto LAB_0c7e1656;
          if ((int *)piVar1[0x10] != (int *)0x0) {
            (**(code **)(*(int *)piVar1[0x10] + 0x10))();
          }
        }
      }
    }
    return;
  }
LAB_0c7e1652:
  (*pcVar2)();
  return;
}


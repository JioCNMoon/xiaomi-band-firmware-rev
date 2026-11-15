// show_disconn @ 0xc12b6c8  (thumb)

int * show_disconn(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*pcRam200a19c8)(1,*(undefined4 *)(param_2 + 0x14));
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_2;
    piVar1[1] = param_3;
    iVar2 = (**(code **)(param_2 + 8))(param_1,piVar1);
    if (iVar2 != 0) {
      (*pcRam200a19cc)(piVar1);
      piVar1 = (int *)0x0;
    }
  }
  return piVar1;
}



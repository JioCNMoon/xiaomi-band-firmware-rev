// FUN_0c61f9bc @ 0xc61f9bc  (thumb)

void FUN_0c61f9bc(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    return;
  }
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 == (int *)0x0) {
    return;
  }
  *(undefined1 *)((int)piVar2 + 0x2d) = 0;
  func_0x0c5976a0(0xc61ec5d,0);
  func_0x0c5976a0(0xc61eca5,0);
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    if ((char)piVar2[0xb] == '\x02') {
      (**(code **)(iVar1 + 0x10))();
      (**(code **)(*piVar2 + 0x14))(*piVar2,2,0);
      iVar1 = *piVar2;
      if (iVar1 == 0) goto LAB_0c61fa16;
    }
    (**(code **)(iVar1 + 0x40))();
    (**(code **)(*piVar2 + 0x18))();
    FUN_0c61a72c(*piVar2);
    *piVar2 = 0;
  }
LAB_0c61fa16:
  func_0x0c596b38(piVar2);
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}



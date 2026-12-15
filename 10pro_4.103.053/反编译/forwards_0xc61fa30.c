// forwards @ 0xc61fa30  (thumb)

void forwards(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  piVar1 = (int *)func_0x0c597408();
  if (piVar1 == (int *)0x0) {
    return;
  }
  *(undefined1 *)((int)piVar1 + 0x2d) = 0;
  func_0x0c5976a0(0xc61ec5d,0);
  func_0x0c5976a0(0xc61eca5,0);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    if ((char)piVar1[0xb] == '\x02') {
      (**(code **)(iVar2 + 0x10))();
      (**(code **)(*piVar1 + 0x14))(*piVar1,2,0);
      iVar2 = *piVar1;
      if (iVar2 == 0) goto LAB_0c61fa74;
    }
    (**(code **)(iVar2 + 0x40))();
    (**(code **)(*piVar1 + 0x18))();
    FUN_0c61a72c(*piVar1);
    *piVar1 = 0;
  }
LAB_0c61fa74:
  iVar2 = (**(code **)(iRam200eb21c + 0x58))(0x2cc4cab4);
  if (iVar2 != 0) {
    piVar3 = *(int **)(iVar2 + 0x44);
    bVar4 = piVar3 == piVar1;
    if (bVar4) {
      piVar3 = (int *)0x0;
    }
    if (bVar4) {
      *(int **)(iVar2 + 0x44) = piVar3;
    }
  }
  (*(code *)0x1c066089)(piVar1);
  return;
}



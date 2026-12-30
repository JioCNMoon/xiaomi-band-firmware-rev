// FUN_0c78abe4 @ 0xc78abe4  (thumb)

void FUN_0c78abe4(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  FUN_0c21ce44(0x2013c4f8);
  iVar1 = 0;
  do {
    for (piVar3 = *(int **)(iVar1 * 8 + 0x2013c538); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3)
    {
      if (*(ushort *)(piVar3 + 2) == param_1) goto LAB_0c78ac08;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x100);
  piVar3 = (int *)async_complete_screen_state_change(1,0x10);
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 2) = (short)param_1;
    uVar2 = param_1 * 0x61c88647 >> 0x18;
    iVar1 = *(int *)(uVar2 * 8 + 0x2013c538);
    piVar3[3] = param_2;
    *piVar3 = iVar1;
    piVar3[1] = 0;
    if (iVar1 == 0) {
      *(int **)(uVar2 * 8 + 0x2013c53c) = piVar3;
    }
    else {
      *(int **)(iVar1 + 4) = piVar3;
    }
    *(int **)(uVar2 * 8 + 0x2013c538) = piVar3;
    font_manager_check_font_file(0x2013c4f8);
    return;
  }
LAB_0c78ac08:
  font_manager_check_font_file(0x2013c4f8);
  return;
}



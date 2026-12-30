// FUN_0c78a3dc @ 0xc78a3dc  (thumb)

void FUN_0c78a3dc(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = FUN_0c789dcc();
  if (iVar1 != 0) {
    FUN_0c21ce44(iVar1 + 0xc);
    for (piVar3 = *(int **)(iVar1 + ((param_1 * 0x61c88647 >> 0x18) + 0x1b) * 8);
        piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (*(ushort *)(piVar3 + 2) == param_1) goto LAB_0c78a414;
    }
    piVar3 = (int *)async_complete_screen_state_change(1,0x10);
    if (piVar3 != (int *)0x0) {
      *(short *)(piVar3 + 2) = (short)param_1;
      uVar5 = param_1 * 0x61c88647 >> 0x18;
      piVar3[3] = param_2;
      iVar2 = iVar1 + uVar5 * 8;
      piVar3[1] = 0;
      iVar4 = *(int *)(iVar2 + 0xd8);
      *piVar3 = iVar4;
      if (iVar4 == 0) {
        iVar2 = uVar5 + 0x1b;
        *(int **)(iVar1 + iVar2 * 8) = piVar3;
        *(int **)(iVar1 + iVar2 * 8 + 4) = piVar3;
      }
      else {
        *(int **)(iVar4 + 4) = piVar3;
        *(int **)(iVar2 + 0xd8) = piVar3;
      }
    }
LAB_0c78a414:
    font_manager_check_font_file(iVar1 + 0xc);
  }
  return;
}



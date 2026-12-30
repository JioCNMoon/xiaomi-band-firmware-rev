// FUN_0c78bbe8 @ 0xc78bbe8  (thumb)

undefined4 FUN_0c78bbe8(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_0c789dcc();
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_0c21ce44(iVar1 + 0xc);
    piVar2 = (int *)async_complete_screen_state_change(1,0x7c);
    if (piVar2 != (int *)0x0) {
      func_0x0c4c8db0(piVar2 + 2,param_1,0x60);
      iVar5 = param_2[3];
      piVar2[0x1b] = param_2[1];
      iVar4 = *param_2;
      piVar2[0x1c] = param_2[2];
      iVar6 = param_2[4];
      piVar2[0x1a] = iVar4;
      piVar2[0x1d] = iVar5;
      piVar2[0x1e] = iVar6;
      iVar4 = FUN_0c782728(piVar2 + 0x12);
      piVar2[1] = 0;
      iVar5 = iVar1 + ((uint)(iVar4 * 0x61c88647) >> 0x1d) * 8;
      iVar4 = *(int *)(iVar5 + 0x8d8);
      *piVar2 = iVar4;
      if (iVar4 == 0) {
        *(int **)(iVar5 + 0x8d8) = piVar2;
        *(int **)(iVar5 + 0x8dc) = piVar2;
      }
      else {
        *(int **)(iVar4 + 4) = piVar2;
        *(int **)(iVar5 + 0x8d8) = piVar2;
      }
    }
    font_manager_check_font_file(iVar1 + 0xc);
    uVar3 = 0;
  }
  return uVar3;
}



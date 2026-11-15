// record_game_marker_point_create @ 0xc5c5e88  (FUN_0c3a2658)

void record_game_marker_point_create
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x30) != '\0') {
    func_0x0c130d20(6,0x2cbf177c,*(char *)(iVar1 + 0x30),iVar1,param_4);
    return;
  }
  if (*(char *)(iVar1 + 0x2f) != '\0') {
    return;
  }
  func_0x0c130d20(6,0x2cbf17ac,0,0,param_4);
  (**(code **)(**(int **)(param_1 + 4) + 0x24))(*(int **)(param_1 + 4),0xd);
  return;
}



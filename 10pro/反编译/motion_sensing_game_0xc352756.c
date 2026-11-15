// motion_sensing_game @ 0xc352756  (FUN_0c3a2658)

void motion_sensing_game(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = *(int **)(*(int *)(iRam201070f0 + 0x140) + 0x18);
  pcVar2 = *(code **)(*piVar1 + 8);
  if (param_3 != 0) {
    (*pcVar2)(piVar1,*(undefined1 *)(*(int *)(iRam201070f0 + 0x140) + 0x14),1,pcVar2,param_4);
  }
  else {
    (*pcVar2)();
  }
  piVar1 = *(int **)(*(int *)(iRam201070f0 + 0x140) + 0xc);
  (**(code **)(*piVar1 + 4))
            (piVar1,*(undefined4 *)(*(int *)(iRam201070f0 + 0x140) + 0x10),param_3 == 0);
  return;
}



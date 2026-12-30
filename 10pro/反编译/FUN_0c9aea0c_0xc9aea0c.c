// FUN_0c9aea0c @ 0xc9aea0c  (thumb)

void FUN_0c9aea0c(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)async_complete_screen_state_change(1,0x90);
  if (piVar2 != (int *)0x0) {
    iVar3 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar3;
    if ((iVar3 < 2) && (*(int *)(param_1 + 0x20) != 0)) {
      FUN_0c9b2b6c(*(int *)(param_1 + 0x20),1);
      if (*(char *)(param_1 + 0xe) != '\0') {
        circlularInOut(0x2cb24d2c,0x1a);
      }
    }
    FUN_0c223994(uRam2013ef10,piVar2 + 2);
    uVar1 = uRam2013ef10;
    piVar2[2] = param_1;
    FUN_0c21bd0c(uVar1);
    FUN_0c223b84(piVar2 + 2,&UNK_0ca6d9b9,param_2,param_2 >> 0x1f,0,0);
    iVar3 = *(int *)(param_1 + 0x18);
    *piVar2 = iVar3;
    piVar2[1] = param_1 + 0x18;
    *(int **)(iVar3 + 4) = piVar2;
    *(int **)(param_1 + 0x18) = piVar2;
  }
  return;
}



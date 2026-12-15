// FUN_0c278c90 @ 0xc278c90  (thumb)

int FUN_0c278c90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_2;
  do {
    iVar1 = FUN_0ca27b7c(param_1,0x30a,auStack_14);
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        return 0;
      }
      break;
    }
    piVar2 = (int *)FUN_0ca40254();
  } while (*piVar2 == 4);
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}



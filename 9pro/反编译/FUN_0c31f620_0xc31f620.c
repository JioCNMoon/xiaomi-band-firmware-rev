// FUN_0c31f620 @ 0xc31f620  (thumb)

void FUN_0c31f620(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = iRam200d5160;
  do {
    if (iVar1 == 0) {
LAB_0c31f686:
      FUN_0c070790(param_3);
      return;
    }
    if (*(short *)(iVar1 + 0xc) == *(short *)(param_3 + 2)) {
      if (pcRam200d51f4 != (code *)0x0) {
        (*pcRam200d51f4)(iVar1,*(char *)(param_3 + 4) + -1,*(char *)(param_3 + 5) + -1,0);
      }
      if (pcRam200d5254 != (code *)0x0) {
        (*pcRam200d5254)(iVar1,*(char *)(param_3 + 4) + -1,*(char *)(param_3 + 5) + -1,0);
      }
      if (pcRam200d5288 != (code *)0x0) {
        (*pcRam200d5288)(iVar1,*(char *)(param_3 + 4) + -1,*(char *)(param_3 + 5) + -1,0);
      }
      goto LAB_0c31f686;
    }
    iVar1 = *(int *)(iVar1 + -8);
  } while( true );
}



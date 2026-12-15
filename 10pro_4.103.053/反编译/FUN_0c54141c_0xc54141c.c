// FUN_0c54141c @ 0xc54141c  (thumb)

undefined4 FUN_0c54141c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0c543b0c();
  piVar3 = *(int **)(iVar2 + 0x1c8);
  if (piVar3 != (int *)0x0) {
    do {
      if (*(char *)(param_2 + 0xd) == '\0') {
        if (-1 < piVar3[2]) {
LAB_0c541438:
          if ((char)piVar3[1] != '\x02') {
            FUN_0c54107c(piVar3);
          }
          cVar1 = *(char *)(param_2 + 0xd);
          goto joined_r0x0c541448;
        }
      }
      else {
        iVar2 = func_0x0c597140((int)piVar3 + 0x11,param_2 + 0xd,param_3,*(char *)(param_2 + 0xd),
                                param_4);
        if (iVar2 == 0) {
          if (-1 < piVar3[2]) goto LAB_0c541438;
          cVar1 = *(char *)(param_2 + 0xd);
joined_r0x0c541448:
          if (cVar1 != '\0') {
            return 0;
          }
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return 0;
}



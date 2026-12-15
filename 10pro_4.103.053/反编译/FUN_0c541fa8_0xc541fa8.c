// FUN_0c541fa8 @ 0xc541fa8  (thumb)

undefined4 FUN_0c541fa8(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c543b0c();
  piVar2 = *(int **)(iVar1 + 0x1c4);
  if (piVar2 != (int *)0x0) {
    do {
      iVar1 = piVar2[0xe];
      if (*(char *)(param_2 + 0xd) == '\0') {
LAB_0c541fde:
        *(undefined1 *)((int)piVar2 + 0x45) = 0;
        FUN_0ca4ef40(6,0,0x2cc2ad70,0x2cdbb400,0x347,iVar1);
        if (*(char *)(param_2 + 0xd) != '\0') {
          return 0;
        }
      }
      else {
        iVar1 = func_0x0c597140(iVar1,param_2 + 0xd);
        if (iVar1 == 0) {
          iVar1 = piVar2[0xe];
          goto LAB_0c541fde;
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return 0;
}



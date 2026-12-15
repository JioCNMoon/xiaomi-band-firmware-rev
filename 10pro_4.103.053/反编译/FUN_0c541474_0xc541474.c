// FUN_0c541474 @ 0xc541474  (thumb)

int FUN_0c541474(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c543b0c();
  piVar2 = *(int **)(iVar1 + 0x1c8);
  if (piVar2 != (int *)0x0) {
    do {
      if (*(char *)(param_2 + 0xd) == '\0') {
        if ((char)piVar2[1] == '\x01') {
LAB_0c5414c8:
          iVar1 = FUN_0ca27b7c(piVar2[2],0x2c12,param_2 + 0x6d);
          if (iVar1 < 0) {
            FUN_0ca4ef40(3,0,0x2cc2aa84,0x2cdbb2ec,0x304,(int)piVar2 + 0x11,
                         *(undefined4 *)(param_2 + 0x6d));
            piVar2 = (int *)FUN_0ca40254();
            return -*piVar2;
          }
          goto LAB_0c5414ba;
        }
      }
      else {
        iVar1 = func_0x0c597140((int)piVar2 + 0x11,param_2 + 0xd);
        if (iVar1 == 0) {
          if ((char)piVar2[1] == '\x01') goto LAB_0c5414c8;
LAB_0c5414ba:
          if (*(char *)(param_2 + 0xd) != '\0') {
            return 0;
          }
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return 0;
}



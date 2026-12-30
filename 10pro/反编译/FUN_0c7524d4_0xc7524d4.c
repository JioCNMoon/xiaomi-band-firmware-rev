// FUN_0c7524d4 @ 0xc7524d4  (thumb)

void FUN_0c7524d4(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  byte bVar2;
  
  if ((((pcRam2013c184 != (code *)0x0) && (*param_3 == '\0')) &&
      (bVar2 = param_3[4], (bVar2 & 0xfd) == 0)) && (iRam2013c124 != 0)) {
    iVar1 = iRam2013c124;
    do {
      if (*(short *)(iVar1 + 0x10c) == *(short *)(param_3 + 2)) {
        if (bVar2 != 0) {
          bVar2 = 1;
        }
        (*pcRam2013c184)(iVar1,bVar2,*(undefined2 *)(param_3 + 6));
        break;
      }
      iVar1 = *(int *)(iVar1 + -8);
    } while (iVar1 != 0);
  }
  status_init(param_3);
  return;
}



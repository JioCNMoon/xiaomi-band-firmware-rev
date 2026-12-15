// FUN_0cb51862 @ 0xcb51862  (thumb)

void FUN_0cb51862(int param_1,int param_2,int param_3,int param_4,undefined2 *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  piVar1 = (int *)(param_4 + -4);
  *param_5 = 0;
  do {
    piVar1 = piVar1 + 1;
    iVar3 = *piVar1 - (*(int *)(param_2 + iVar2 * 4) - *(int *)(param_1 + iVar2 * 4));
    *piVar1 = iVar3;
    if (iVar3 + 0x8000 < 0 == SCARRY4(iVar3,0x8000)) {
      iVar4 = iVar3;
      if (0x7fff < iVar3) {
        iVar4 = 0x7fff;
      }
      if (iVar3 < 0x8000) {
        *(short *)(param_3 + iVar2 * 2) = (short)iVar4;
      }
      else {
        *(short *)(param_3 + iVar2 * 2) = (short)iVar4;
        *param_5 = 1;
      }
    }
    else {
      *(undefined2 *)(param_3 + iVar2 * 2) = 0x8000;
      *param_5 = 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 3);
  return;
}



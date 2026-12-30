// FUN_0c5e17da @ 0xc5e17da  (thumb)

void FUN_0c5e17da(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    if (*(int *)(param_1[1] + iVar4 * 0x10 + 0xc) != 200) {
      iVar3 = *(int *)(iRam20124344 + 4) + param_2 * 0x2c;
      iVar2 = *(int *)(iVar3 + 0xc);
      iVar1 = iVar2 + 1;
      if (iVar2 != 4) {
        if (iVar2 == 3) {
          iVar1 = 0;
        }
        *(int *)(iVar3 + 0xc) = iVar1;
      }
      FUN_0c5e1520(param_2);
      param_3 = *param_1;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < param_3);
  return;
}



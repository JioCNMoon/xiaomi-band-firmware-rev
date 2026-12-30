// FUN_0c196758 @ 0xc196758  (thumb)

undefined4 FUN_0c196758(uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)0x2ccde8ec;
  iVar2 = 0x2cb31da8;
  do {
    if (*(byte *)(piVar1 + 4) == param_1) {
      *param_2 = iVar2;
      *param_3 = piVar1[1];
      return 0;
    }
    piVar1 = piVar1 + 5;
    iVar2 = *piVar1;
  } while (iVar2 != 0);
  return 0xffffffd2;
}



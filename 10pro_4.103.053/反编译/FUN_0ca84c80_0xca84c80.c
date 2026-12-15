// FUN_0ca84c80 @ 0xca84c80  (thumb)

undefined4 FUN_0ca84c80(uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)0x2ce37288;
  iVar2 = 0x2cd02ea8;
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



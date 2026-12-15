// FUN_0c971fa8 @ 0xc971fa8  (thumb)

undefined4 FUN_0c971fa8(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(int **)(param_1 + 0x7c) == (int *)0x0) ||
     (piVar1 = (int *)**(int **)(param_1 + 0x7c), piVar1 == (int *)0x0)) {
    uVar2 = 0xffffffea;
  }
  else {
    piVar1[9] = param_2;
    if (*(char *)(*piVar1 + 0x3a) != '\0') {
      iVar3 = 0;
      do {
        *(byte *)(piVar1[10] + iVar3) = *(byte *)(piVar1[10] + iVar3) | 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(byte *)(*piVar1 + 0x3a));
    }
    uVar2 = 0;
  }
  return uVar2;
}



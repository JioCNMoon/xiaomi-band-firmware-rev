// FUN_0c4734c4 @ 0xc4734c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4734c4(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = *(int **)(iRam20111208 + 4);
  if (iRam20111208 != 0x20111204) {
    piVar3 = (int *)(iRam20111208 + -0x68);
    do {
      piVar4 = piVar2 + -0x1a;
      iVar1 = piVar3[0x1a];
      *piVar2 = iVar1;
      *(int *)(iVar1 + 4) = piVar3[0x1b];
      iVar1 = piVar3[0x19];
      piVar3[0x1a] = 0;
      piVar3[0x1b] = 0;
      func_0x0c4c8980(0x2011116c,0,0x6e);
      FUN_0c12a8bc(0x2011116c,0x6e,0x2cb24eb8,_FUN_0c473560,iVar1);
      FUN_0c9fe9b4(0x2cba0db4,0x2011116c);
      iRam20111168 = iRam20111168 + -1;
      FUN_0c9fe7ac(0x2cba0db4,0x2cba0de0,0x20111168,4);
      *(undefined4 *)((piVar3[0x19] + 0x1c) * 4 + 0x2011116c) = 0;
      piVar2 = (int *)piVar2[1];
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x2011119c);
  }
  return;
}



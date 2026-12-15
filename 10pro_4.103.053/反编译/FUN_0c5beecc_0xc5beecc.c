// FUN_0c5beecc @ 0xc5beecc  (thumb)

int FUN_0c5beecc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *apuStack_24 [2];
  
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == 0) {
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      apuStack_24[0] = &stack0xfffffffc;
      iVar2 = FUN_0c9fbb04(3,0,0x2cc39804,apuStack_24);
    }
    return iVar2;
  }
  if ((*(char *)(param_2 + 0x72) != '\0') && (*(char *)(param_2 + 0x71) == '\x02')) {
    iVar2 = FUN_0ca2a76c(*(undefined4 *)(iVar2 + 0xf4),iVar2 + 0x1d0,uRam2cdbc288);
    if (-1 < iVar2) {
      return iVar2;
    }
    piVar1 = (int *)FUN_0ca40254();
    return -*piVar1;
  }
  return param_1;
}



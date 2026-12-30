// FUN_0c0ece34 @ 0xc0ece34  (thumb)

int FUN_0c0ece34(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  piVar3 = piVar4 + 0x20e;
  iVar2 = lv_cache_entry_dec_ref(piVar3);
  if (-1 < iVar2) {
    cVar1 = (char)piVar4[0x212];
    if (cVar1 == -1) {
      FUN_0c12697c(piVar3);
      iVar2 = -0x18;
    }
    else {
      if (cVar1 == '\0') {
        iVar2 = (**(code **)(*piVar4 + 4))();
        if (iVar2 < 0) {
          FUN_0c12697c(piVar3);
          return iVar2;
        }
        piVar4[0x209] = 0;
      }
      *(char *)(piVar4 + 0x212) = cVar1 + '\x01';
      FUN_0c12697c(piVar3);
      iVar2 = 0;
    }
  }
  return iVar2;
}



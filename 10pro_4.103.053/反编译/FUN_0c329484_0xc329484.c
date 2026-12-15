// FUN_0c329484 @ 0xc329484  (thumb)

int FUN_0c329484(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x214) != 0) {
    return *(int *)(param_1 + 0x214);
  }
  iVar1 = *(int *)(param_1 + 0x220);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca57fd4(0x100);
    *(int *)(param_1 + 0x220) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(char *)(param_1 + 0x16d) == '\0') {
    FUN_0ca46938(iVar1,0x100,0x2cbf7d34,param_1 + 0x14);
  }
  else {
    FUN_0ca46938(iVar1,0x100,0x2cbf7d3c,param_1 + 0x16d,param_1 + 0x14);
  }
  return *(int *)(param_1 + 0x220);
}



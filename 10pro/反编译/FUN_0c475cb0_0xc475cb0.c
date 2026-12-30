// FUN_0c475cb0 @ 0xc475cb0  (thumb)

void FUN_0c475cb0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x34);
  if ((iVar2 != 0) && (*(char *)(param_2 + 0x50) == '\0')) {
    *(byte *)(iVar2 + 0x18) =
         *(byte *)(iVar2 + 0x18) & 0xfc | (byte)*(undefined4 *)(param_2 + 0x38) & 3;
    iVar2 = (*(byte *)(*(int *)(param_2 + 0x34) + 0x18) & 3) - 1;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    FUN_0c9b6f1c(iVar2);
  }
  piVar1 = (int *)func_0x0c4c9050(0x200d1310);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*piVar1 == param_2) break;
    piVar1 = (int *)func_0x0c4c8810(0x200d1310);
  }
  func_0x0c4c7e88(0x200d1310);
  func_0x0c4c7aa8(piVar1);
  return;
}



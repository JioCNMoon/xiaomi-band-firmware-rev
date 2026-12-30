// FUN_0c75ff4c @ 0xc75ff4c  (thumb)

void FUN_0c75ff4c(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *piRam2013c3bc;
  piVar2 = (int *)FUN_0c72add4(0xc);
  FUN_0c72adf0(iVar3 + 0x28,piVar2);
  *(undefined2 *)((int)piVar2 + 6) = *(undefined2 *)(param_2 + 6);
  uVar1 = *(undefined2 *)(param_3 + 2);
  *piVar2 = param_1;
  *(undefined2 *)(piVar2 + 1) = uVar1;
  *(undefined1 *)((int)piVar2 + 10) = 1;
  *(undefined1 *)(piVar2 + 2) = *(undefined1 *)(param_1 + (uint)*(ushort *)(param_1 + 2) + 4);
  if (*(char *)(param_3 + 9) == '\x03') {
    FUN_0c75f6d4(param_3);
  }
  return;
}



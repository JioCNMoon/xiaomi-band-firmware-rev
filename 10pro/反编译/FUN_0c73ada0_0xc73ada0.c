// FUN_0c73ada0 @ 0xc73ada0  (thumb)

void FUN_0c73ada0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 + 0x18;
  do {
    while (piVar1 = (int *)FUN_0c72acd0(iVar4), piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      if (*(char *)(iVar3 + 10) < '\0') {
        puVar2 = (undefined4 *)ctrl_data_init(4);
        *puVar2 = 0;
        *(undefined2 *)puVar2 = *(undefined2 *)(iVar3 + 6);
        *(short *)((int)puVar2 + 2) = (short)*(undefined4 *)(iVar3 + 4);
        FUN_0c736ae4(param_1,0,puVar2,4,0x79);
      }
      status_init(iVar3);
      status_init(piVar1 + -2);
    }
    iVar4 = iVar4 + 8;
  } while (iVar4 != param_1 + 0x40);
  FUN_0c73ab90(param_1);
  return;
}



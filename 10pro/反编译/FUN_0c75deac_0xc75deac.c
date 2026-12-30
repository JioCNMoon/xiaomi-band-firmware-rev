// FUN_0c75deac @ 0xc75deac  (thumb)

void FUN_0c75deac(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = iRam2013c12c;
  if (iRam2013c12c != 0) {
    do {
      while ((*(short *)(iVar3 + 6) != 0x1101 ||
             (*(ushort *)(param_1 + 0x14) != (*(ushort *)(*(int *)(iVar3 + 0x10) + 0x10) & 0x3f))))
      {
        piVar1 = (int *)(iVar3 + -8);
        iVar3 = *piVar1;
        if (*piVar1 == 0) goto LAB_0c75dee6;
      }
      FUN_0c75d970(iVar3);
      piVar1 = (int *)(iVar3 + -8);
      iVar3 = *piVar1;
    } while (*piVar1 != 0);
  }
LAB_0c75dee6:
  FUN_0c74a734(*(undefined4 *)(param_1 + 0x10));
  puVar2 = (undefined4 *)ctrl_data_init(0xc);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *(char *)puVar2 = (char)(*(ushort *)(param_1 + 0x14) >> 1);
  FUN_0c780a30();
  FUN_0c72ad28(0x2013c2b8,param_1);
  status_init(param_1 + -8);
  return;
}



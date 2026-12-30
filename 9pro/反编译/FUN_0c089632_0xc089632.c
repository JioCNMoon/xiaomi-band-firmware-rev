// FUN_0c089632 @ 0xc089632  (thumb)

undefined4 FUN_0c089632(int param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  
  if (3 < param_3) {
    iVar3 = **(int **)(param_1 + 4);
    uVar1 = *(undefined2 *)(param_1 + 10);
    iVar2 = iVar3 + param_2;
    *(char *)(iVar2 + 1) = (char)uVar1;
    *(char *)(iVar3 + param_2) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar2 + 3) = (char)param_3;
    *(char *)(iVar2 + 2) = (char)(param_3 >> 8);
    iVar2 = **(int **)(param_1 + 4);
    *(char *)(iVar2 + 3) = (char)param_2;
    *(char *)(iVar2 + 2) = (char)((uint)param_2 >> 8);
    *(short *)(param_1 + 10) = (short)param_2;
    *(short *)(param_1 + 0x3c) = (short)param_3 + *(short *)(param_1 + 0x3c);
  }
  return 0;
}



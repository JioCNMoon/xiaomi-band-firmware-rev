// LE_Set_Connection_CTE_Receive_Parameters @ 0xc3a22ec  (FUN_0c3a2658)

undefined4 LE_Set_Connection_CTE_Receive_Parameters(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(*(int *)(iVar2 + 0x78) + 0x2c);
  if (((*(char *)(iVar2 + 0x5c) != '\0') || (*(int *)(iVar2 + 0x60) != 0)) ||
     (*(int *)(iVar2 + 100) != 0)) {
    *(undefined1 *)(iVar2 + 0x84) = 0x1b;
    *(uint *)(*(int *)(param_1 + 4) + 0xa8) =
         *(ushort *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0xb4) + 1;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xac) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0xb8);
    *(undefined2 *)(*(int *)(param_1 + 4) + 0xb4) =
         *(undefined2 *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0xc0);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xb0) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0xbc);
    *(float *)(*(int *)(param_1 + 4) + 0xb8) =
         (float)*(ushort *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0xc2);
    *(uint *)(*(int *)(param_1 + 4) + 0xbc) =
         (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0xc4);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xc0) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 200);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xc4) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0xcc);
    iVar2 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(*(int *)(iVar2 + 0x78) + 0xbc) + *(int *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar3;
    if ((*(uint *)(iVar2 + 100) == 0) || (uVar5 = iVar1 - iVar4, uVar5 / *(uint *)(iVar2 + 100) < 2)
       ) {
      if (*(uint *)(iVar2 + 0xa8) < 1000) {
        return 1;
      }
      func_0x0c130d20(6,0x2cb78ae4,0x2cb78308,0x2cb78714,*(uint *)(iVar2 + 0xa8));
    }
    else {
      func_0x0c130d20(6,0x2cb78ab8,0x2cb78308,0x2cb78714,uVar5,iVar3);
    }
  }
  return 0;
}



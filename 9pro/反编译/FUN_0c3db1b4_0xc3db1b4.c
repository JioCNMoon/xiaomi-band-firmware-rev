// FUN_0c3db1b4 @ 0xc3db1b4  (thumb)

void FUN_0c3db1b4(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = FUN_0c1c098c(0x2c69c1e0);
  if ((iVar2 == 1) && ((*(byte *)(param_2 + 2) & 0x7f) == 0x32)) {
    bVar1 = FUN_0c1c08d0(*param_2);
    piVar4 = (int *)param_2[4];
    iVar2 = param_2[1];
    uVar3 = (uint)bVar1;
    *(undefined2 *)(*(int *)(*(int *)(iVar2 + 0x24) + 4) + uVar3 * 2) = *(undefined2 *)(*piVar4 + 2)
    ;
    *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x24) + 8) + uVar3 * 4) = *(undefined4 *)(*piVar4 + 4)
    ;
    *(int *)(*(int *)(*(int *)(iVar2 + 0x24) + 0xc) + uVar3 * 4) = piVar4[1];
  }
  return;
}



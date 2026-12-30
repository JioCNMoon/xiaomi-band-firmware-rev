// FUN_0c303d52 @ 0xc303d52  (thumb)

int FUN_0c303d52(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar1 = func_0x0c434888(param_2);
  iVar2 = FUN_0c303cfc(param_1,param_2,uVar1);
  if (-1 < iVar2) {
    if (*(int *)(*(int *)(param_1 + 0x1c) + iVar2 * 8 + 4) != 0) {
      FUN_0c070790();
    }
    iVar4 = *(ushort *)(param_1 + 0x1a) - 1;
    if (iVar2 != iVar4) {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x1c) + iVar2 * 8);
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x1c) + iVar4 * 8);
      uVar1 = puVar3[1];
      *puVar5 = *puVar3;
      puVar5[1] = uVar1;
    }
    iVar2 = 0;
    *(short *)(param_1 + 0x1a) = (short)iVar4;
  }
  return iVar2;
}



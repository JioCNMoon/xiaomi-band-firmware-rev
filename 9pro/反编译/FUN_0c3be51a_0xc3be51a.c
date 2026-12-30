// FUN_0c3be51a @ 0xc3be51a  (thumb)

void FUN_0c3be51a(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  uVar2 = *(byte *)(param_1 + 0x88) & 7;
  if (uVar2 != param_2) {
    if (uVar2 - 3 < 3) {
      for (puVar4 = *(undefined4 **)(param_1 + 0x2c); puVar4 != (undefined4 *)0x0;
          puVar4 = *(undefined4 **)((int)puVar4 + *(int *)(param_1 + 0x24))) {
        FUN_0c1d8498(*puVar4);
        *puVar4 = 0;
      }
    }
    if ((int)((0x28U >> (param_2 & 0xff)) << 0x1f) < 0) {
      for (piVar3 = *(int **)(param_1 + 0x2c); piVar3 != (int *)0x0;
          piVar3 = *(int **)((int)piVar3 + *(int *)(param_1 + 0x24))) {
        iVar1 = FUN_0c1d78e8((uint)*(ushort *)(param_1 + 0x82) << 2);
        *piVar3 = iVar1;
        if (iVar1 == 0) {
          return;
        }
      }
    }
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) & 0xf8 | (byte)param_2 & 7;
    FUN_0c3be500(param_1);
  }
  return;
}



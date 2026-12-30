// FUN_0c384708 @ 0xc384708  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c384708(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int *piVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = _FUN_0c384798;
  bVar4 = false;
  uStack_2c = 0;
  uStack_28 = 0;
  piVar5 = *(int **)(param_1 + 0x198);
  uStack_24 = 0;
  for (; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    if (bVar4) {
      FUN_0c07833a(&uStack_2c,uVar1);
    }
    if ((int)((uint)*(byte *)(piVar5 + 2) << 0x1f) < 0) {
      uVar3 = piVar5[3];
      iVar2 = piVar5[4];
    }
    else {
      iVar2 = (int)piVar5 + 9;
      uVar3 = (uint)(*(byte *)(piVar5 + 2) >> 1);
    }
    FUN_0c0782c0(&uStack_2c,iVar2,uVar3);
    bVar4 = true;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    FUN_0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd8) = uStack_2c;
  *(undefined4 *)(param_1 + 0xdc) = uStack_28;
  *(undefined4 *)(param_1 + 0xe0) = uStack_24;
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}



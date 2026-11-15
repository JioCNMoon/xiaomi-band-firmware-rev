//  @ 0xc1d2598  (thumb)

void FUN_0c1d2598(int param_1)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  
  func_0x0c1ddcb8(*(undefined4 *)(param_1 + 0x24),0xc000);
  sVar1 = func_0x0c434dcc(*(undefined2 *)(param_1 + 0x2c),(int)*(char *)(param_1 + 0x2e));
  if (*(int *)(param_1 + 0x30) != 0) {
    for (uVar3 = 0; uVar3 < *(ushort *)(param_1 + 0x34); uVar3 = uVar3 + 1) {
      iVar2 = *(int *)(param_1 + 0x30) + (uint)uVar3 * 4;
      if ((*(short *)(*(int *)(param_1 + 0x30) + (uint)uVar3 * 4) == *(short *)(param_1 + 0x2c)) &&
         (*(char *)(iVar2 + 2) == *(char *)(param_1 + 0x2e))) {
        func_0x0c1ddce4(*(undefined4 *)(param_1 + 0x24),(short)*(char *)(iVar2 + 3) + sVar1 + 6,
                        0x8000);
      }
    }
  }
  if (((*(uint *)(param_1 + 0x2c) ^ *(uint *)(param_1 + 0x28)) & 0xffffff) == 0) {
    func_0x0c1ddce4(*(undefined4 *)(param_1 + 0x24),*(char *)(param_1 + 0x2b) + 6 + sVar1,0x4000);
  }
  return;
}



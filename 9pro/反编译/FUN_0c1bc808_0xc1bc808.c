// FUN_0c1bc808 @ 0xc1bc808  (thumb)

void FUN_0c1bc808(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = interconnect_state_clear();
  for (iVar4 = 0; iVar4 != iVar2; iVar4 = iVar4 + 1) {
    FUN_0c1bc808(*(undefined4 *)(**(int **)(param_1 + 8) + iVar4 * 4));
  }
  if ((int)((uint)*(byte *)(param_1 + 0x22) << 0x1f) < 0) {
    *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) & 0xfe;
    FUN_0c482318(param_1);
    FUN_0c1bc594(param_1);
    if (iVar4 != 0) {
      uVar1 = FUN_0c1c427c(param_1,0,10);
      uVar3 = (uint)uVar1;
      if ((uVar3 != 0) && (uVar3 <= uRam200bf390)) {
        (**(code **)(iRam200bf2fc + (uVar3 + 0x1fffffff) * 8))
                  (param_1,*(undefined4 *)(iRam200bf2fc + (uVar3 + 0x1fffffff) * 8 + 4));
      }
    }
  }
  return;
}



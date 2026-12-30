// FUN_0c721760 @ 0xc721760  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c721760(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_0c641dcc();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_0c641dcc();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    FUN_0c641dcc();
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_0c641dcc();
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  FUN_0c72211c(param_1);
  FUN_0c722230(param_1);
  FUN_0c642878(*(undefined4 *)(param_1 + 0x4c));
  uVar1 = _FUN_0c7217cc;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  uVar2 = FUN_0c714708(uVar1);
  if (uVar2 < 3) {
    return;
  }
  FUN_0c130cf8(6,0x2cc27a68);
  return;
}



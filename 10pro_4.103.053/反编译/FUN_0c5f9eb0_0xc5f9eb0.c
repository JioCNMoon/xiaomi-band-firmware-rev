// FUN_0c5f9eb0 @ 0xc5f9eb0  (thumb)

void FUN_0c5f9eb0(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (*(int *)(param_1 + 100) != 0) {
    FUN_0c88ebc8();
    *(undefined4 *)(param_1 + 100) = 0;
  }
  iVar1 = func_0x0c596e28(param_2,0x2cd87834);
  if (iVar1 != 0) {
    func_0x0c595e50(param_2,0xc5f9f7d,0x19,0);
    func_0x0c597010(param_2);
  }
  uVar2 = FUN_0c88eb6c(param_2,6);
  *(undefined4 *)(param_1 + 100) = uVar2;
  iVar1 = func_0x0c596e28(param_2,0x2cd87834);
  if (iVar1 != 0) {
    func_0x0c5964a8(param_2,0xc5f9f7d);
  }
  iVar5 = *(int *)(param_1 + 100);
  iVar1 = func_0x0c596e98(iVar5,0xe,*(undefined2 *)(iVar5 + 4),*(undefined2 *)(iVar5 + 6),0);
  if (iVar5 == iVar1) {
    func_0x0c5963e8(param_1,iVar5);
    func_0x0c597000(param_1,param_3,0);
    (*(code *)0x2c5a45)(param_1,param_4,0);
    return;
  }
  uVar4 = 0x2cdc46c8;
  func_0x0c596c78(3,0x2cc4518c,0x101,0x2cdc46c8,0x2cbda4e4,0x2cc451dc);
  uVar6 = func_0x0c595d28();
  *(uint *)(uVar4 + (uVar4 >> 0x11)) = (uint)*param_4;
  *(undefined **)(param_4 + (int)((ulonglong)uVar6 >> 0x20)) = &UNK_0c5fa304;
  iVar1 = func_0x0c596998();
  if (iVar1 != 0x19) {
    return;
  }
  puVar3 = (undefined4 *)func_0x0c596908((int)uVar6);
  *puVar3 = 0;
  return;
}



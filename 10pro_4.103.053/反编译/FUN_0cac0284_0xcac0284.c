// FUN_0cac0284 @ 0xcac0284  (thumb)

void FUN_0cac0284(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_19 [5];
  
  if (param_1 == 0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x2c);
  bVar1 = *(byte *)(param_1 + 0xe);
  uVar5 = (uint)bVar1;
  uVar2 = *(undefined2 *)(*(int *)(iVar6 + 0x2f4) + 0xe);
  if (uVar5 - 4 < 2) {
    auStack_19[0] = 0;
    uVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd0f0fc,0x2ce4759c,uVar2,*(undefined1 *)(param_1 + 10),
                   *(undefined4 *)((uint)*(byte *)(param_1 + 0xf) * 4 + 0x2ce476cc),
                   *(undefined4 *)((uint)*(byte *)(param_1 + 0x11) * 4 + 0x2ce476b8),
                   *(undefined4 *)(uVar5 * 4 + 0x2ce476cc),0x2cd0f134);
    }
    *(byte *)(param_1 + 0xf) = bVar1;
    *(undefined1 *)(param_1 + 0x11) = 4;
    iVar6 = (**(code **)(iVar6 + uVar5 * 0x14 + 0x280))(param_1,auStack_19,1);
    if ((iVar6 != 0) && (iVar4 = FUN_0caaf2b4(0x2cd0f060), iVar4 != 0)) {
      FUN_0c1e805c(0x2cd0f140,0x2ce4759c,uVar2,*(undefined1 *)(param_1 + 10),iVar6);
    }
  }
  else {
    iVar6 = FUN_0caaf2b4(0x2cd0f060);
    if (iVar6 != 0) {
      FUN_0c1e805c(0x2cd0f0ac,0x2ce475d0,uVar2,*(undefined1 *)(param_1 + 10),4,5,
                   *(undefined1 *)(param_1 + 0xe));
      return;
    }
  }
  return;
}



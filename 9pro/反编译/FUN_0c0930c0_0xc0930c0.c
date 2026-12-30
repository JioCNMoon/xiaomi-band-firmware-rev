// FUN_0c0930c0 @ 0xc0930c0  (thumb)

undefined4 FUN_0c0930c0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  if ((*(uint *)(param_1 + 0x2c) & 3) != 0) {
    FUN_0c064b8a(0x2c6246be,0x7c,0,*(uint *)(param_1 + 0x2c),param_4);
  }
  FUN_0c09302e();
  if (param_2 != 0) {
    uVar1 = param_2 & 1;
    if ((int)(param_2 << 0x1c) < 0) {
      uVar1 = uVar1 | 2;
    }
    else if ((int)(param_2 << 0x1e) < 0) {
      uVar1 = uVar1 | 4;
    }
    if ((int)(param_2 << 0x1d) < 0) {
      uVar1 = uVar1 | 0x10;
    }
    FUN_0c092a44(*(undefined4 *)(param_1 + 4),param_1 + 0x34,uVar1);
    uVar1 = *(uint *)(param_1 + 0x2c);
    if (-1 < (int)(uVar1 << 0x1d)) {
      uVar2 = uVar1 | 4;
      iVar3 = uVar1 << 0x1c;
      bVar4 = iVar3 < 0;
      *(uint *)(param_1 + 0x2c) = uVar2;
      if (bVar4) {
        uVar2 = *(uint *)(param_1 + 4);
        iVar3 = *(int *)(uVar2 + 4) + 1;
      }
      if (bVar4) {
        *(int *)(uVar2 + 4) = iVar3;
      }
    }
    *(undefined4 *)(param_1 + 0x30) = param_3;
  }
  return 0;
}



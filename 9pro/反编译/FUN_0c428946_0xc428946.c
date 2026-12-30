// FUN_0c428946 @ 0xc428946  (thumb)

void FUN_0c428946(int param_1,undefined1 *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar1 = param_4;
  uVar2 = param_4;
  uVar3 = param_4;
  do {
    uVar4 = (uint)*(byte *)(*(byte *)(param_1 + param_4) + 0x2c6f65ab);
    uVar2 = uVar2 ^ uVar4;
    bVar5 = (int)(uVar4 << 0x1f) < 0;
    if (bVar5) {
      uVar1 = uVar1 ^ param_4;
      uVar3 = uVar3 ^ param_4;
    }
    param_4 = param_4 + 1;
    if (bVar5) {
      uVar1 = ~uVar1;
    }
  } while (param_4 != 0x10);
  *(uint *)(param_2 + 4) = uVar3;
  *(uint *)(param_2 + 8) = uVar1;
  *param_2 = (char)(uVar2 >> 2);
  return;
}



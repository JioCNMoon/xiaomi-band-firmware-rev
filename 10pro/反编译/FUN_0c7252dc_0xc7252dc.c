// FUN_0c7252dc @ 0xc7252dc  (thumb)

void FUN_0c7252dc(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_19 [5];
  
  iVar6 = *(int *)(param_1 + 0x2c);
  bVar1 = *(byte *)(param_1 + 0xe);
  uVar5 = (uint)bVar1;
  uVar2 = *(undefined2 *)(*(int *)(iVar6 + 0x2f4) + 0xe);
  if (uVar5 - 4 < 2) {
    auStack_19[0] = 0;
    uVar3 = FUN_0c714708(0x2cc2a054);
    if (3 < uVar3) {
      FUN_0c6427d0(0x2cc2a0f0,0x2cd9f14c,uVar2,*(undefined1 *)(param_1 + 10),
                   *(undefined4 *)((uint)*(byte *)(param_1 + 0xf) * 4 + 0x2cd9f27c),
                   *(undefined4 *)((uint)*(byte *)(param_1 + 0x11) * 4 + 0x2cd9f268),
                   *(undefined4 *)(uVar5 * 4 + 0x2cd9f27c),0x2cc2a128);
    }
    *(byte *)(param_1 + 0xf) = bVar1;
    *(undefined1 *)(param_1 + 0x11) = 4;
    iVar6 = (**(code **)(iVar6 + uVar5 * 0x14 + 0x280))(param_1,auStack_19,1);
    if ((iVar6 != 0) && (iVar4 = FUN_0c714708(0x2cc2a054), iVar4 != 0)) {
      FUN_0c6427d0(0x2cc2a134,0x2cd9f14c,uVar2,*(undefined1 *)(param_1 + 10),iVar6);
    }
  }
  else {
    iVar6 = FUN_0c714708(0x2cc2a054);
    if (iVar6 != 0) {
      FUN_0c6427d0(0x2cc2a0a0,0x2cd9f180,uVar2,*(undefined1 *)(param_1 + 10),4,5,
                   *(undefined1 *)(param_1 + 0xe));
      return;
    }
  }
  return;
}



//  @ 0xc3977dc  (thumb)

void FUN_0c3977dc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 auStack_34 [12];
  byte *pbStack_28;
  byte *pbStack_24;
  undefined4 uStack_20;
  byte abStack_1c [4];
  uint uStack_18;
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_34,param_2,uVar1);
  pbStack_28 = (byte *)0x0;
  pbStack_24 = (byte *)0x0;
  uStack_20 = 0;
  FUN_0c394774(auStack_34,&pbStack_28);
  if (pbStack_24 != pbStack_28) {
    if ((int)((uint)*pbStack_28 << 0x1f) < 0) {
      pbVar3 = *(byte **)(pbStack_28 + 8);
    }
    else {
      pbVar3 = pbStack_28 + 1;
    }
    *(byte *)(param_1 + 0xc0) = *pbVar3;
  }
  if (0xc < (uint)((int)pbStack_24 - (int)pbStack_28)) {
    if ((int)((uint)pbStack_28[0xc] << 0x1f) < 0) {
      pbVar3 = *(byte **)(pbStack_28 + 0x14);
    }
    else {
      pbVar3 = pbStack_28 + 0xd;
    }
    uVar1 = func_0x0c434888(pbVar3);
    func_0x0c0781a8(abStack_1c,pbVar3,uVar1);
    if (-1 < (int)((uint)abStack_1c[0] << 0x1f)) {
      uStack_18 = (uint)(abStack_1c[0] >> 1);
    }
    if (uStack_18 == 9) {
      iVar2 = func_0x0c4593c0(abStack_1c,0x2c744a20);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 1;
    }
    *(int *)(param_1 + 0xc4) = iVar2;
    func_0x0c0761d8(abStack_1c);
  }
  func_0x0c1812d2(&pbStack_28);
  func_0x0c0761d8(auStack_34);
  iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
  if (iVar2 != 0) {
    func_0x0c38e9d0(param_1,*(undefined4 *)(iVar2 + 200));
  }
  return;
}



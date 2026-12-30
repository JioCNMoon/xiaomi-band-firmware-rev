// FUN_0c8de0c0 @ 0xc8de0c0  (thumb)

undefined4 FUN_0c8de0c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  code *unaff_r5;
  undefined4 *unaff_r7;
  uint uVar5;
  int unaff_r11;
  undefined8 uVar6;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0ca00680((int)unaff_r7 + 9,param_2,unaff_r11 + 1);
  if ((int)((uint)*(byte *)(unaff_r4 + 0x2c) << 0x1f) < 0) {
    uVar5 = *(uint *)(unaff_r4 + 0x30);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x34);
    if (uVar5 < 0xb) {
      *(char *)(unaff_r7 + 5) = (char)(uVar5 << 1);
      iVar1 = (int)unaff_r7 + 0x15;
    }
    else {
      *unaff_r7 = uVar2;
      if (0xffffffef < uVar5) {
        uVar6 = heapcheck();
        iVar1 = (int)uVar6;
        FUN_0c971584(&uStack_24,*(undefined4 *)(iVar1 + 0x28c));
        if ((int)((uint)*(byte *)(iVar1 + 0xd0) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(iVar1 + 0xd8),*(uint *)(iVar1 + 0xd0) & 0xfffffffe);
        }
        *(undefined4 *)(iVar1 + 0xd0) = uStack_24;
        *(undefined4 *)(iVar1 + 0xd4) = uStack_20;
        *(undefined4 *)(iVar1 + 0xd8) = uStack_1c;
        if ((int)((uint)*(byte *)(iVar1 + 0xd0) << 0x1f) < 0) {
          iVar1 = *(int *)(iVar1 + 0xd8);
        }
        else {
          iVar1 = iVar1 + 0xd1;
        }
        *(int *)((ulonglong)uVar6 >> 0x20) = iVar1;
        return uStack_24;
      }
      uVar4 = uVar5 + 0x10 & 0xfffffff0;
      unaff_r7[1] = uVar4;
      iVar1 = FUN_0c689664(uVar4);
      uVar2 = *unaff_r7;
      unaff_r7[5] = unaff_r7[1] | 1;
      unaff_r7[6] = uVar5;
      unaff_r7[7] = iVar1;
    }
    func_0x0ca00680(iVar1,uVar2,uVar5 + 1);
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x34);
    unaff_r7[5] = *(undefined4 *)(unaff_r4 + 0x2c);
    unaff_r7[6] = uVar2;
    unaff_r7[7] = uVar3;
  }
  uVar2 = (*unaff_r5)();
  if ((int)((uint)*(byte *)(unaff_r7 + 5) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[7],unaff_r7[5] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 2) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[4],unaff_r7[2] & 0xfffffffe);
    return uVar2;
  }
  return uVar2;
}



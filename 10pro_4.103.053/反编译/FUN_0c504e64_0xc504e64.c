// FUN_0c504e64 @ 0xc504e64  (thumb)

void FUN_0c504e64(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined4 uStack_23;
  undefined2 uStack_1f;
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  
  uStack_1d = 0;
  uStack_1f = uRam2cc269a8;
  uStack_28 = CONCAT31((int3)uRam2cc269a0,0x14);
  uStack_24 = (undefined1)((uint)uRam2cc269a0 >> 0x18);
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0x6c) >> 1);
  }
  uStack_23 = uRam2cc269a4;
  if (uVar3 != 0) {
    FUN_0c9c32e4(&uStack_1c,0x2cc269ac,param_1 + 0x6c);
    iVar2 = iStack_14;
    uVar3 = uStack_18;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      iVar2 = (int)&uStack_1c + 1;
      uVar3 = uStack_1c >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_28,iVar2,uVar3);
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x7c);
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0x78) >> 1);
  }
  if (uVar3 != 0) {
    FUN_0c9c32e4(&uStack_1c,0x2cc269b4,param_1 + 0x78);
    iVar2 = iStack_14;
    uVar3 = uStack_18;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      iVar2 = (int)&uStack_1c + 1;
      uVar3 = uStack_1c >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_28,iVar2,uVar3);
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x84) << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x88);
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0x84) >> 1);
  }
  if (uVar3 != 0) {
    FUN_0c9c32e4(&uStack_1c,0x2cc269c0,param_1 + 0x84);
    iVar2 = iStack_14;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      uStack_18 = uStack_1c >> 1 & 0x7f;
      iVar2 = (int)&uStack_1c + 1;
    }
    FUN_0c9c25bc(&uStack_28,iVar2,uStack_18);
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
    }
  }
  if ((int)(uStack_28 << 0x1f) < 0) {
    iVar2 = CONCAT13(uStack_1d,CONCAT21(uStack_1f,uStack_23._3_1_));
  }
  else {
    iVar2 = (int)&uStack_28 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc26acc,0x2cc26abc,0x128,iVar2);
  if ((int)(uStack_28 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_1d,CONCAT21(uStack_1f,uStack_23._3_1_)),uStack_28 & 0xfffffffe);
  }
  iVar2 = *(int *)(param_1 + 0xe8) * 0x24;
  UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x2cdb9c20);
  uVar3 = *(uint *)(iVar2 + 0x2cdb9c24);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar2 + 0x2cdb9c1c);
  uVar1 = uVar3 & 1;
  iVar2 = (int)uVar3 >> 1;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    if (uVar1 == 0) {
      return;
    }
  }
  else if (uVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c504f0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1 + iVar2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c504f22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_1 + iVar2)))(param_1 + iVar2);
  return;
}



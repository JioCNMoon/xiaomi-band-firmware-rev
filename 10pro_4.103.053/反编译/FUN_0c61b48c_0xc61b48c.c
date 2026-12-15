// FUN_0c61b48c @ 0xc61b48c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c61b48c(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  
  uStack_18 = 0x2cdc6e74;
  uStack_14 = param_1;
  FUN_0ca4ef40(6,0,0x2cc4c2e4,0x2cc4bec8);
  if (((((((int)(param_1 << 0x1f) < 0) && (uVar4 = FUN_0c616208(0x2cc4c25c), uVar4 != 0)) ||
        (((int)(param_1 << 0x1e) < 0 && (uVar4 = FUN_0c616208(0x2cc4c270), uVar4 != 0)))) ||
       (((int)(param_1 << 0x1d) < 0 && (uVar4 = FUN_0c616208(0x2cc4c284), uVar4 != 0)))) ||
      (((int)(param_1 << 0x1c) < 0 && (uVar4 = FUN_0c616208(0x2cc4c290), uVar4 != 0)))) ||
     (((((int)(param_1 << 0x1b) < 0 && (uVar4 = FUN_0c616208(0x2cc4ab70), uVar4 != 0)) ||
       (((int)(param_1 << 0x1a) < 0 && (uVar4 = FUN_0c616208(0x2cc4ab84), uVar4 != 0)))) ||
      (uVar4 = param_1 & 0x40, uVar4 == 0)))) {
    return uVar4;
  }
  FUN_0ca4584c(0x200eb85c);
  FUN_0c913ed4(0x2cc4a378,0x2cc4c2a0);
  FUN_0ca458a8(0x200eb85c);
  iVar2 = FUN_0c91398c(0x2cc4a378);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc,0x2ce07c88);
    return 0xffffffff;
  }
  FUN_0ca4584c();
  iStack_1c = 0;
  iVar3 = FUN_0c33a100(&iStack_1c,0x2cc4a378,6);
  iVar1 = iStack_1c;
  if (iVar3 == 0) {
    *(undefined1 *)(iVar2 + 0x1c) = 0;
    if (iStack_1c != 0) {
      uVar4 = FUN_0c33b28c(iStack_1c,0x2cc4c2a0,0xffffffff);
      if ((uVar4 == 0) || (uVar4 == 0xfffffffa)) {
        uVar4 = FUN_0c33b87c(iVar1);
      }
      FUN_0c33ab50(iVar1);
      goto LAB_0c914860;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc,0x2ce07d08,iVar3,0x2cc4a378,6);
  }
  uVar4 = 0xffffffff;
LAB_0c914860:
  FUN_0ca458a8(iVar2);
  return uVar4;
}



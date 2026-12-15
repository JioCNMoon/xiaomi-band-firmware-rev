// FUN_0c41f128 @ 0xc41f128  (thumb)

void FUN_0c41f128(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_24 + 1;
    if (uVar1 != 0) goto LAB_0c41f1fa;
  }
  else {
    uVar5 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar5);
    uStack_24 = uVar5 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar2;
LAB_0c41f1fa:
    iVar2 = func_0x0c595e30(iVar2,param_2,uVar1);
  }
  *(undefined1 *)(iVar2 + uVar1) = 0;
  uVar1 = uStack_20;
  if (-1 < (int)(uStack_24 << 0x1f)) {
    uVar1 = uStack_24 >> 1 & 0x7f;
  }
  if (uVar1 == 5) {
    iVar2 = FUN_0c9c2e88(&uStack_24,0,0xffffffff,0x2cbe7f20,5);
    if (iVar2 == 0) {
      uVar3 = 1;
      goto LAB_0c41f164;
    }
    uVar1 = uStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      uVar1 = uStack_24 >> 1 & 0x7f;
    }
  }
  if (uVar1 == 3) {
    iVar2 = FUN_0c9c2e88(&uStack_24,0,0xffffffff,0x2cbc5a08,3);
    if (iVar2 == 0) {
      uVar3 = 2;
      goto LAB_0c41f164;
    }
    uVar1 = uStack_20;
    if (-1 < (int)((uStack_24 & 0xff) << 0x1f)) {
      uVar1 = (uStack_24 & 0xff) >> 1;
    }
  }
  if ((uVar1 == 6) && (iVar2 = FUN_0c9c2e88(&uStack_24,0,0xffffffff,0x2cc0790c,6), iVar2 == 0)) {
    uVar3 = 3;
  }
  else {
    uVar3 = 0;
  }
LAB_0c41f164:
  func_0x0c595bd8(uVar4,uVar3);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    return;
  }
  return;
}



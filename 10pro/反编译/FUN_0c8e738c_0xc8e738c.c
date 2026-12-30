// FUN_0c8e738c @ 0xc8e738c  (thumb)

void FUN_0c8e738c(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0ca00c88(param_2);
  if (uVar1 < 0xb) {
    uStack_30 = CONCAT31(uStack_30._1_3_,(char)(uVar1 << 1));
    iVar4 = (int)&uStack_30 + 1;
    if (uVar1 != 0) goto LAB_0c8e750c;
  }
  else {
    uVar7 = uVar1 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar7);
    uStack_30 = uVar7 | 1;
    uStack_2c = uVar1;
    iStack_28 = iVar4;
LAB_0c8e750c:
    iVar4 = func_0x0ca01220(iVar4,param_2,uVar1);
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined1 *)(iVar4 + uVar1) = 0;
  uVar2 = func_0x0ca00ee8(uVar2);
  uVar1 = func_0x0ca00c88();
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar4 = (int)&uStack_24 + 1;
    if (uVar1 != 0) goto LAB_0c8e7534;
  }
  else {
    uVar7 = uVar1 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar7);
    uStack_24 = uVar7 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar4;
LAB_0c8e7534:
    func_0x0ca00680(iVar4,uVar2,uVar1);
  }
  uVar7 = uStack_30 & 0xff;
  *(undefined1 *)(iVar4 + uVar1) = 0;
  if (-1 < (int)(uVar7 << 0x1f)) {
    uVar1 = uStack_30 >> 1 & 0x7f;
    if (uVar1 != 4) goto joined_r0x0c8e73ec;
LAB_0c8e74c2:
    iVar4 = FUN_0c15da8c(&uStack_30,0,0xffffffff,0x2cc940dc,4);
    if (iVar4 != 0) {
      uVar7 = uStack_30 & 0xff;
      uVar1 = uStack_2c;
      if (-1 < (int)(uVar7 << 0x1f)) {
        uVar1 = uStack_30 >> 1 & 0x7f;
      }
      goto joined_r0x0c8e73ec;
    }
    func_0x0ca011e0(*(undefined4 *)(param_1 + 8),0);
    uVar7 = uStack_30 & 0xff;
LAB_0c8e73f2:
    uVar6 = (uint)*(byte *)(param_1 + 0xc);
    uVar1 = uVar6 & 1;
    if ((*(byte *)(param_1 + 0xc) & 1) != 0) goto LAB_0c8e73fa;
LAB_0c8e748c:
    uVar6 = uVar6 >> 1;
    if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c8e74e2;
    if (uVar6 != uVar7 >> 1) goto LAB_0c8e7408;
    iVar4 = (int)&uStack_30 + 1;
LAB_0c8e74a0:
    if (uVar6 != 0) {
      pcVar3 = (char *)(param_1 + 0xc);
      pcVar5 = (char *)(iVar4 + -1);
      do {
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
        if (*pcVar3 != *pcVar5) goto LAB_0c8e7408;
      } while (param_1 + (uVar6 - (int)pcVar3) + 0xc != 0);
    }
    goto LAB_0c8e7422;
  }
  uVar1 = uStack_2c;
  if (uStack_2c == 4) goto LAB_0c8e74c2;
joined_r0x0c8e73ec:
  if (uVar1 == 8) {
    iVar4 = FUN_0c15da8c(&uStack_30,0,0xffffffff,0x2cb45344,8);
    if (iVar4 == 0) {
      func_0x0ca011e0(*(undefined4 *)(param_1 + 8),1);
      uVar7 = uStack_30 & 0xff;
      goto LAB_0c8e73f2;
    }
    uVar7 = uStack_30 & 0xff;
    uVar1 = uStack_2c;
    if (-1 < (int)(uVar7 << 0x1f)) {
      uVar1 = uStack_30 >> 1 & 0x7f;
    }
  }
  if (uVar1 != 6) goto LAB_0c8e73f2;
  iVar4 = FUN_0c15da8c(&uStack_30,0,0xffffffff,0x2cbe4508,6);
  if (iVar4 == 0) {
    func_0x0ca00920(*(undefined4 *)(param_1 + 8),uRam200eaf5c);
  }
  uVar6 = (uint)*(byte *)(param_1 + 0xc);
  uVar7 = uStack_30 & 0xff;
  uVar1 = uVar6 & 1;
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) goto LAB_0c8e748c;
LAB_0c8e73fa:
  uVar6 = *(uint *)(param_1 + 0x10);
  if ((int)(uVar7 << 0x1f) < 0) {
LAB_0c8e74e2:
    if (uStack_2c == uVar6) {
      iVar4 = iStack_28;
      if (uVar1 == 0) goto LAB_0c8e74a0;
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      goto LAB_0c8e7566;
    }
  }
  else if (uVar6 == uVar7 >> 1) {
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    iVar4 = (int)&uStack_30 + 1;
LAB_0c8e7566:
    iVar4 = FUN_0c130b48(uVar2,iVar4);
    if (iVar4 == 0) goto LAB_0c8e7422;
  }
LAB_0c8e7408:
  func_0x0ca012d8(*(undefined4 *)(param_1 + 8));
  func_0x0ca01120(*(undefined4 *)(param_1 + 8),0x7fff);
  FUN_0c15daf8(param_1 + 0xc,&uStack_30);
LAB_0c8e7422:
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_30 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_28,uStack_30 & 0xfffffffe);
  return;
}



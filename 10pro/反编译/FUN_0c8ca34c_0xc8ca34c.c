// FUN_0c8ca34c @ 0xc8ca34c  (thumb)

void FUN_0c8ca34c(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0ca00c88(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar4 = (int)&uStack_24 + 1;
    if (uVar1 != 0) goto LAB_0c8ca412;
  }
  else {
    uVar5 = uVar1 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar5);
    uStack_24 = uVar5 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar4;
LAB_0c8ca412:
    iVar4 = func_0x0ca01220(iVar4,param_2,uVar1);
  }
  *(undefined1 *)(iVar4 + uVar1) = 0;
  uVar1 = uStack_20;
  if (-1 < (int)(uStack_24 << 0x1f)) {
    uVar1 = uStack_24 >> 1 & 0x7f;
  }
  if (uVar1 == 5) {
    iVar4 = FUN_0c15da8c(&uStack_24,0,0xffffffff,0x2cb40904,5);
    if (iVar4 == 0) {
      iVar4 = 1;
      goto LAB_0c8ca388;
    }
    uVar1 = uStack_20;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      uVar1 = uStack_24 >> 1 & 0x7f;
    }
  }
  if (uVar1 == 6) {
    iVar4 = FUN_0c15da8c(&uStack_24,0,0xffffffff,0x2cc853e0,6);
    if (iVar4 == 0) {
      iVar4 = 2;
      goto LAB_0c8ca388;
    }
    uVar1 = uStack_20;
    if (-1 < (int)((uStack_24 & 0xff) << 0x1f)) {
      uVar1 = (uStack_24 & 0xff) >> 1;
    }
  }
  if (uVar1 == 3) {
    iVar2 = FUN_0c15da8c(&uStack_24,0,0xffffffff,0x2cb436e4,3);
    iVar4 = 3;
    if (iVar2 == 0) goto LAB_0c8ca388;
  }
  iVar4 = 0;
LAB_0c8ca388:
  param_1[0x33] = iVar4;
  if (*(code **)(*param_1 + 0x30) == (code *)&UNK_0c9841d5) {
    iVar4 = param_1[0xd];
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x30))(param_1);
  }
  if ((iVar4 != 0) && (*(int **)(*(int *)(iVar4 + 0x3c) + 8) == param_1)) {
    if (param_1[0x33] - 1U < 3) {
      uVar3 = *(undefined1 *)(param_1[0x33] + 0x2cdb372f);
    }
    else {
      uVar3 = 0;
    }
    if (*(char *)(iVar4 + 0xc4) == 'x') {
      func_0x0ca00ee0(*(undefined4 *)(iVar4 + 0x14),uVar3);
    }
    else if (*(char *)(iVar4 + 0xc4) == 'y') {
      func_0x0ca005a0(*(undefined4 *)(iVar4 + 0x14));
    }
  }
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    return;
  }
  return;
}



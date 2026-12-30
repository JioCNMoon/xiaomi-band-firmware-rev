// FUN_0c9092e0 @ 0xc9092e0  (thumb)

void FUN_0c9092e0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0ca00c88(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_24 + 1;
    if (uVar1 != 0) goto LAB_0c9093c0;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar4);
    uStack_24 = uVar4 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar2;
LAB_0c9093c0:
    iVar2 = func_0x0ca01220(iVar2,param_2,uVar1);
  }
  *(undefined1 *)(iVar2 + uVar1) = 0;
  if ((int)(uStack_24 << 0x1f) < 0) {
    uVar1 = uStack_20;
    if (uStack_20 != 4) goto joined_r0x0c90938c;
LAB_0c909334:
    iVar2 = FUN_0c15da8c(&uStack_24,0,0xffffffff,0x2cca599c,4);
    if (iVar2 != 0) {
      uVar1 = uStack_20;
      if (-1 < (int)(uStack_24 << 0x1f)) {
        uVar1 = uStack_24 >> 1 & 0x7f;
      }
      goto joined_r0x0c90938c;
    }
    uVar3 = 7;
  }
  else {
    uVar1 = uStack_24 >> 1 & 0x7f;
    if (uVar1 == 4) goto LAB_0c909334;
joined_r0x0c90938c:
    if (uVar1 == 5) {
      iVar2 = FUN_0c15da8c(&uStack_24,0,0xffffffff,0x2cca597c,5);
      if (iVar2 == 0) {
        uVar3 = 8;
        goto LAB_0c90934c;
      }
      uVar1 = uStack_20;
      if (-1 < (int)((uStack_24 & 0xff) << 0x1f)) {
        uVar1 = (uStack_24 & 0xff) >> 1;
      }
    }
    if ((uVar1 != 6) || (iVar2 = FUN_0c15da8c(&uStack_24,0,0xffffffff,0x2cc853e0,6), iVar2 != 0)) {
      FUN_0c9089b4(1,0x2cca7614,0x2cca75f4,param_2);
      goto joined_r0x0c90932a;
    }
    uVar3 = 9;
  }
LAB_0c90934c:
  *(undefined1 *)(param_1 + 0x2d8) = uVar3;
  if (*(char *)(param_1 + 0x2ec) != '\0') {
    uVar3 = 7;
  }
  func_0x0ca000e8(*(undefined4 *)(param_1 + 0x2d4),uVar3,0);
joined_r0x0c90932a:
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
    return;
  }
  return;
}



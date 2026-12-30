// FUN_0c96faa4 @ 0xc96faa4  (thumb)

int FUN_0c96faa4(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0ca00c88();
  if (uVar1 < 0xb) {
    uStack_30 = CONCAT31(uStack_30._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_30 + 1;
    if (uVar1 != 0) goto LAB_0c96fb96;
  }
  else {
    uVar3 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar3);
    uStack_30 = uVar3 | 1;
    uStack_2c = uVar1;
    iStack_28 = iVar2;
LAB_0c96fb96:
    iVar2 = func_0x0ca01220(iVar2,param_1,uVar1);
  }
  *(undefined1 *)(iVar2 + uVar1) = 0;
  uVar1 = uStack_2c;
  if (-1 < (int)(uStack_30 << 0x1f)) {
    uVar1 = uStack_30 >> 1 & 0x7f;
  }
  if ((uVar1 == 4) && (iVar2 = FUN_0c15da8c(&uStack_30,0,0xffffffff,0x2cb57fb0,4), iVar2 == 0)) {
    iVar2 = -1;
    goto joined_r0x0c96fb4a;
  }
  uVar1 = func_0x0ca00c88(param_1);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_24 + 1;
    if (uVar1 != 0) goto LAB_0c96fbbe;
  }
  else {
    uVar3 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar3);
    uStack_24 = uVar3 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar2;
LAB_0c96fbbe:
    iVar2 = func_0x0ca01220(iVar2,param_1,uVar1);
  }
  *(undefined1 *)(iVar2 + uVar1) = 0;
  iVar2 = FUN_0c15d314(&uStack_24,0x25);
  if (iVar2 == -1) {
    iVar2 = FUN_0c12bcd8(param_1);
  }
  else {
    iVar2 = FUN_0c12bcd8(param_1);
    iVar2 = (iVar2 * param_2 + 0x32) / 100;
  }
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
joined_r0x0c96fb4a:
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c688864(iStack_28,uStack_30 & 0xfffffffe);
    return iVar2;
  }
  return iVar2;
}



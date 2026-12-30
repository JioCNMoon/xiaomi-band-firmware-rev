// FUN_0c8e7304 @ 0xc8e7304  (thumb)

void FUN_0c8e7304(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0ca00c88(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_24 + 1;
    if (uVar1 == 0) goto LAB_0c8e7324;
  }
  else {
    uVar3 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar3);
    uStack_24 = uVar3 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar2;
  }
  iVar2 = func_0x0ca01220(iVar2,param_2,uVar1);
LAB_0c8e7324:
  *(undefined1 *)(iVar2 + uVar1) = 0;
  uVar1 = uStack_20;
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  else {
    uVar1 = uStack_24 >> 1 & 0x7f;
  }
  if (uVar1 != 0) {
    func_0x0ca00b60(*(undefined4 *)(param_1 + 8),0);
    func_0x0ca00e78(*(undefined4 *)(param_1 + 8),param_2);
    func_0x0ca00b60(*(undefined4 *)(param_1 + 8),0x5dc);
  }
  return;
}



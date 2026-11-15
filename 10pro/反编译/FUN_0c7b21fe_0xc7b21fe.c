// FUN_0c7b21fe @ 0xc7b21fe  (FUN_0c3a2658)

undefined4 FUN_0c7b21fe(int param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_2 + 4);
  }
  else {
    uVar2 = (uint)(*param_2 >> 1);
  }
  if (uVar2 != 0) {
    func_0x0c15dc40(param_2,0x2cc1e7fc);
  }
  func_0x0c15dc40(param_2,*(undefined4 *)(param_1 + 0x28));
  func_0x0c15dc40(param_2,0x2cb41580);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 1:
    func_0x0c15dc40(param_2,0x2cb96a90);
    break;
  case 2:
    func_0x0c15dc40(param_2,0x2cbab0a0);
    break;
  default:
    func_0x0c7b21a8(3,0x2cc8cd24,0x2cc8cd10,0x22c,*(undefined4 *)(param_1 + 0xc));
    return 0;
  case 8:
    func_0x0c12a83c(&uStack_30,0x2cb4278c,*(undefined4 *)(param_1 + 0x18),
                    *(undefined4 *)(param_1 + 0x1c));
    uVar2 = func_0x0c4c85b0(&uStack_30);
    if (uVar2 < 0xb) {
      uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uVar2 << 1));
      iVar1 = (int)&uStack_3c + 1;
      if (uVar2 != 0) goto code_r0x0c7b22fe;
    }
    else {
      uVar3 = uVar2 + 0x10 & 0xfffffff0;
      iVar1 = func_0x0c689664(uVar3);
      uStack_3c = uVar3 | 1;
      uStack_38 = uVar2;
      iStack_34 = iVar1;
code_r0x0c7b22fe:
      iVar1 = func_0x0c4c8db0(iVar1,&uStack_30,uVar2);
    }
    *(undefined1 *)(iVar1 + uVar2) = 0;
    iVar1 = iStack_34;
    uVar2 = uStack_38;
    if (-1 < (int)(uStack_3c << 0x1f)) {
      iVar1 = (int)&uStack_3c + 1;
      uVar2 = uStack_3c >> 1 & 0x7f;
    }
    func_0x0c15d1c0(param_2,iVar1,uVar2);
    if ((int)(uStack_3c << 0x1f) < 0) {
      func_0x0c688864(iStack_34,uStack_3c & 0xfffffffe);
    }
    break;
  case 0x10:
    func_0x0c15dc40(param_2,*(undefined4 *)(param_1 + 0x10));
  }
  return 1;
}



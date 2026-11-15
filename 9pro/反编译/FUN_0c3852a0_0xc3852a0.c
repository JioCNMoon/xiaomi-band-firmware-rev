//  @ 0xc3852a0  (thumb)

void FUN_0c3852a0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  byte abStack_1c [4];
  uint uStack_18;
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(abStack_1c,param_2,uVar1);
  if (-1 < (int)((uint)abStack_1c[0] << 0x1f)) {
    uStack_18 = (uint)(abStack_1c[0] >> 1);
  }
  if (uStack_18 == 5) {
    iVar2 = func_0x0c4593c0(abStack_1c,0x2c7464d3);
    uVar3 = (uint)(iVar2 == 0);
  }
  else if (uStack_18 == 6) {
    iVar2 = func_0x0c4593c0(abStack_1c,0x2c6985cd);
    uVar3 = (uint)(iVar2 == 0) << 1;
  }
  else if (uStack_18 == 3) {
    iVar2 = func_0x0c4593c0(abStack_1c,0x2c6849b1);
    if (iVar2 == 0) {
      uVar3 = 3;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  param_1[0x32] = uVar3;
  iVar2 = (**(code **)(*param_1 + 0x30))(param_1);
  if ((iVar2 != 0) && (*(int **)(*(int *)(iVar2 + 0x3c) + 8) == param_1)) {
    func_0x0c38e9d0(iVar2,param_1[0x32]);
  }
  func_0x0c0761d8(abStack_1c);
  return;
}



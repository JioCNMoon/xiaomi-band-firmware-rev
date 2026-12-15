// FUN_0ca798d8 @ 0xca798d8  (thumb)

void FUN_0ca798d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_38 [32];
  
  func_0x0cbbb510(auStack_38,0,0x20);
  uVar2 = *(uint *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x138) = param_2;
  *(undefined4 *)(param_1 + 0x13c) = param_3;
  if (uVar2 == 0) {
    uVar3 = *(uint *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = 0x30;
    if (-1 < (int)uVar3) goto LAB_0ca79904;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x10);
    if (-1 < (int)uVar3) goto LAB_0ca79904;
    if (uVar2 < 0x30) {
      uVar3 = uVar2 + 1 >> 1;
      goto LAB_0ca79904;
    }
  }
  uVar3 = 0;
LAB_0ca79904:
  iVar1 = FUN_0ca6df14(param_1 + 0x20,auStack_38,0x100);
  if (iVar1 == 0) {
    FUN_0ca797d0(param_1,param_4,param_5,uVar3);
  }
  return;
}



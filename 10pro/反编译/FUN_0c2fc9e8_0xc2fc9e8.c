// FUN_0c2fc9e8 @ 0xc2fc9e8  (FUN_0c3a2658)

int FUN_0c2fc9e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_r12;
  bool bVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar4 = 3;
  bVar5 = (in_r12 & 0x10) != 0;
  uVar3 = param_2;
  if (bVar5) {
    uVar3 = 0x10;
  }
  uStack_1c = 3;
  if (bVar5) {
    uVar4 = 0x30;
  }
  uStack_18 = 0;
  if (!bVar5) {
    uVar4 = 0x20;
    uVar3 = uStack_18;
  }
  uStack_18 = uVar3;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 0;
  uStack_20 = 0;
  if ((in_r12 & 0x20) != 0) {
    uStack_18 = uVar4;
  }
  uStack_30 = param_2;
  uStack_14 = param_4;
  iVar1 = func_0x0c759298(param_1,&uStack_30);
  if (iVar1 != 0) {
    iVar2 = func_0x0c3042a4(3);
    if (iVar2 != 0) {
      func_0x0c130d20(3,0x2cb55a44,0x2ccff808,iVar1);
    }
    iVar1 = 1;
  }
  return iVar1;
}



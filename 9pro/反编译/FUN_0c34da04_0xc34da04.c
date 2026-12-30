// FUN_0c34da04 @ 0xc34da04  (thumb)

void FUN_0c34da04(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c3451e0(param_2);
    FUN_0c06b0e8(7,0x2c7063d0,0x2c709746,uVar2,param_3,param_4);
  }
  iVar1 = FUN_0c345148(param_2);
  if ((iVar1 != 0) && (param_3 == 6)) {
    iVar3 = FUN_0c3413d0(7);
    if (iVar3 != 0) {
      uVar2 = FUN_0c3451e0(param_2);
      FUN_0c06b0e8(7,0x2c70640d,0x2c709530,uVar2);
    }
    *(undefined1 *)(iVar1 + 0x10) = 0;
  }
  iVar1 = FUN_0c345174(param_2);
  if ((iVar1 != 0) && (param_3 == 6)) {
    iVar3 = FUN_0c3413d0(7);
    if (iVar3 != 0) {
      uVar2 = FUN_0c3451e0(param_2);
      FUN_0c06b0e8(7,0x2c706441,0x2c70965b,uVar2);
    }
    *(undefined1 *)(iVar1 + 0x14) = 0;
  }
  return;
}



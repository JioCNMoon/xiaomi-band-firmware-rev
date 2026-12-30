// FUN_0c644318 @ 0xc644318  (thumb)

void FUN_0c644318(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_60 [68];
  
  iVar2 = param_1 * 0x2f0;
  uVar3 = param_2;
  FUN_0c130d20(6,0x2cc120fc,0x2cb9da58,0x2cd49bc4,param_1,param_2);
  if (*(byte *)(iVar2 + 0x20125c5d) >> 4 == 0) {
    FUN_0c130d20(6,0x2cc1216c,0x2cb9da58,0x2cd49bc4,param_2,uVar3);
    func_0x0c4c8980(auStack_60,0,0x40);
    iVar1 = FUN_0c64388c(auStack_60,param_1,param_2);
    if ((iVar1 != 0) && (iVar1 = FUN_0c648a70(0xb,auStack_60,iVar1), iVar1 != 0)) {
      FUN_0c130d20(3,0x2cc120c4,0x2cb9da58,0x2cd49bd8,iVar2 + 0x20125c78);
    }
  }
  else {
    FUN_0c130d20(6,0x2cc12138,0x2cb9da58,0x2cd49bc4,param_2,uVar3);
    func_0x0c4c8980(auStack_60,0,0x40);
    iVar1 = FUN_0c64388c(auStack_60,param_1,param_2);
    if ((iVar1 != 0) && (iVar1 = FUN_0c648a1c(0xb,auStack_60,iVar1), iVar1 != 0)) {
      FUN_0c130d20(3,0x2cc12088,0x2cb9da58,0x2cd49c0c,iVar2 + 0x20125c78);
      return;
    }
  }
  return;
}



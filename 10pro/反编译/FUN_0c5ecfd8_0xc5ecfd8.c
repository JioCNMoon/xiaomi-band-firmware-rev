// FUN_0c5ecfd8 @ 0xc5ecfd8  (thumb)

int FUN_0c5ecfd8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_118 [256];
  
  func_0x0c4c8980(auStack_118,0,0xff);
  uVar1 = FUN_0c31adb0(0x2cbfa9dc,auStack_118,0);
  if ((int)uVar1 < 1) {
    FUN_0c130d20(3,0x2cbfa9ec,0x2cbfa23c,0x2cd43dd4);
    iVar3 = -1;
  }
  else {
    uVar2 = FUN_0c1947d0(6);
    iVar3 = FUN_0c1950b0(uVar2,auStack_118,uVar1 & 0xffff,param_1,param_2,param_3);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    iVar3 = -iVar3;
  }
  return iVar3;
}



//  @ 0xc3eb824  (thumb)

undefined4 FUN_0c3eb824(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uVar5;
  
  uVar1 = func_0x0c0fff38(param_1,1,0,param_4,param_4);
  iVar2 = func_0x0c0ffea4(param_1,2);
  if (iVar2 == 4) {
    uVar3 = func_0x0c0fff38(param_1,2,0);
  }
  else {
    uVar3 = 0x2c65c306;
  }
  iVar2 = func_0x0c10a58c(param_1,0x10,1);
  *(undefined1 *)(iVar2 + 0xc) = 0;
  iVar4 = func_0x0c0667a4(uVar3,0x72);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  uVar5 = iVar4 << 1;
  iVar4 = func_0x0c0667a4(uVar3,0x77);
  if (iVar4 != 0) {
    uVar5 = uVar5 | 1;
  }
  iVar2 = func_0x0c1d98ac(iVar2,uVar1,uVar5);
  if (iVar2 == 0) {
    func_0x0c10889c(param_1,0xfff0b9d8,0x2c759673);
    func_0x0c476750(param_1,0xfffffffe);
    uVar1 = 1;
  }
  else {
    func_0x0c106ea8(param_1);
    func_0x0c108702(param_1,0x2c759680,uVar1);
    func_0x0c107540(param_1,extraout_r1,iVar2,0);
    uVar1 = 3;
  }
  return uVar1;
}



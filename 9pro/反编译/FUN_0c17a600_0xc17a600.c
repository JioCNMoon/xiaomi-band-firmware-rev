//  @ 0xc17a600  (thumb)

undefined4
FUN_0c17a600(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  
  if (param_4 != -1) {
    uVar1 = func_0x0c14d2cc();
    return uVar1;
  }
  if (param_6[1] == -7) {
    iVar2 = func_0x0c154e5c(param_1,0,*param_6);
    if (iVar2 == 0) {
      return 0;
    }
    func_0x0c14ae90(param_1,iVar2);
    if (iVar2 == 0x48) {
      uVar3 = 1;
    }
    else {
      if ((iVar2 != 0x4a) && (iVar2 != 0x16)) goto LAB_0c17a63e;
      uVar3 = 0;
    }
    uVar1 = func_0x0c1524e0(param_1,extraout_r1,param_3,0xffffffff,uVar3 | 0x10);
  }
  else {
LAB_0c17a63e:
    uVar1 = func_0x0c14d222(param_1,0x2c665686);
  }
  return uVar1;
}



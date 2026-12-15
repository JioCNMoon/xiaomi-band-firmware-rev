// FUN_0c747844 @ 0xc747844  (thumb)

void FUN_0c747844(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (iRam2010d050 == 0) {
    iRam2010d050 = func_0x0c596910(0x24);
    if (iRam2010d050 == 0) {
      uVar2 = 0x2cc52434;
      uVar4 = 0x2cdd9c7c;
      goto LAB_0c7478e6;
    }
  }
  iVar3 = iRam2010d050;
  uVar2 = FUN_0c735dec(0xc74708d,iRam2010d050);
  iVar1 = iRam2010d050;
  *(undefined4 *)(iVar3 + 0x1c) = uVar2;
  iVar3 = *(int *)(iVar1 + 0x1c);
  uVar2 = (**(code **)(iVar3 + 0x3c))(iVar3,0,param_2);
  *(undefined4 *)(iVar1 + 0x20) = uVar2;
  iVar3 = iRam2010d050;
  uVar2 = func_0x0c596910(0x58);
  iVar1 = iRam2010d050;
  *(undefined4 *)(iVar3 + 4) = uVar2;
  if (*(int *)(iVar1 + 4) == 0) {
    uVar2 = 0x2cc8705c;
    uVar4 = 0x2cdd9c7c;
  }
  else {
    *(undefined4 *)(iVar1 + 8) = param_2;
    FUN_0c89e70c(param_2,1);
    FUN_0c746f0c();
    iVar3 = iRam2010d050;
    uVar2 = FUN_0c89e6c8(param_2);
    *(undefined4 *)(iVar3 + 0xc) = uVar2;
    iVar3 = iRam2010d050;
    uVar2 = FUN_0c89e6c8(param_2);
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
    FUN_0c7474a8();
    FUN_0c746f94();
    if (iRam2010d050 != 0) {
      func_0x0c596cf0(*(undefined4 *)(iRam2010d050 + 0x10),1);
      (*(code *)0x1c029345)(*(undefined4 *)(iRam2010d050 + 0xc),1);
      return;
    }
    uVar2 = 0x2cc52434;
    uVar4 = 0x2cdd9cac;
  }
LAB_0c7478e6:
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar4,0x2cc874b8,uVar2);
  return;
}



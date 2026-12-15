// healthBloodSystolicPressureKpa_3 @ 0xc73bba0  (thumb)

void healthBloodSystolicPressureKpa_3(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uStack_1c;
  
  if (((iRam2010cb68 != 0) && (-1 < param_3)) && (param_3 < *(int *)(iRam2010cb68 + 4))) {
    iVar3 = iRam2010cb68 + param_3 * 0xc;
    iVar2 = param_3;
    FUN_0ca4ef40(6,0,0x2cc85c1c,0x2cc87ddc,0x2cdd8fa0,*(undefined4 *)(iVar3 + 8),param_3);
    uVar4 = (undefined1)((uint)iVar2 >> 0x18);
    FUN_0c5f7534(param_2,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 8),0,0,0);
    iVar2 = FUN_0c5f7758(param_2);
    if (iVar2 != 0) {
      iVar3 = FUN_0c87f16c();
      if (iVar3 != 0) {
        func_0x0c597708(iVar2,0x4000 / iVar3);
      }
      func_0x0c596248(iVar2,0x40);
    }
    FUN_0c73b6a8(param_2);
    iVar2 = func_0x0c597210(param_2,0xffffffff);
    if (iVar2 != 0) {
      func_0x0c5966b0(iVar2,0xc73b2ed);
      func_0x0c5964a8(iVar2,0xc73b3c9);
      func_0x0c5964a8(iVar2,0xc73b34d);
      func_0x0c596cf0(iVar2,2);
      iVar3 = func_0x0c597210(iVar2,0);
      if (*(char *)(param_3 + 0x2010cb6c) == '\0') {
        if (iVar3 != 0) {
          func_0x0c596868(iVar3,0xff);
          uVar1 = FUN_0ca41974(0x2cc85bdc);
          func_0x0c5973b8(iVar3,uVar1);
        }
        uStack_1c = CONCAT13(uStack_1c._3_1_,0x330000);
        uStack_1c = CONCAT22(uStack_1c._2_2_,0x3333);
        func_0x0c5964d0(iVar2,uStack_1c,0);
        uVar1 = 0xc73b3c9;
      }
      else {
        if (iVar3 != 0) {
          func_0x0c596868(iVar3,0xff,0);
          uVar1 = FUN_0ca41974(0x2cc89fd8);
          func_0x0c5973b8(iVar3,uVar1);
        }
        func_0x0c5964d0(iVar2,CONCAT22((short)(CONCAT13(uVar4,0x270000) >> 0x10),0x7af7),0);
        uVar1 = 0xc73b34d;
      }
      (*(code *)0x2c6c0d)(iVar2,uVar1,4,param_3);
      return;
    }
  }
  return;
}



// FUN_0c73b3c8 @ 0xc73b3c8  (thumb)

void FUN_0c73b3c8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_80;
  int iStack_74;
  undefined4 uStack_5c;
  
  iVar1 = func_0x0c597408();
  uVar2 = func_0x0c596250(param_1);
  iVar3 = func_0x0c597210(uVar2,0);
  if (((iRam2010cb68 == 0) || (iVar1 < 0)) || (*(int *)(iRam2010cb68 + 4) <= iVar1)) {
    FUN_0ca4ef40(3,0,0x2cc85b80,0x2cc87ddc,0x2cdd8f8c,iVar1);
  }
  else {
    if (iRam2010cb58 != 0) {
      (**(code **)(iRam2010cb58 + 0x14))
                (iRam2010cb58,*(undefined4 *)(iRam2010cb68 + iVar1 * 0xc + 0x10));
      *(undefined1 *)(iVar1 + 0x2010cb6c) = 1;
      if (iVar3 != 0) {
        uVar4 = FUN_0ca41974(0x2cc85bc8);
        func_0x0c5973b8(iVar3,uVar4);
        func_0x0c596868(iVar3,0x4c,0);
      }
      func_0x0c5964b8(uVar2,2);
      func_0x0c595d30(&uStack_90);
      uStack_5c = 1000;
      uStack_8c = 0xc73b2ed;
      uStack_80 = 0xc73b4ad;
      uStack_90 = uVar2;
      iStack_74 = iVar1;
      func_0x0c597680(&uStack_90);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc85bb4,0x2cc87ddc,0x2cdd8f8c);
  }
  return;
}



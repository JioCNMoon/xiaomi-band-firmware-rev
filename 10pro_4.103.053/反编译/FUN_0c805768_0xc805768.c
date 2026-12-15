// FUN_0c805768 @ 0xc805768  (thumb)

undefined4 FUN_0c805768(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  FUN_0ca4ef40(6,0,0x2ccaacf0,0x2ccaadec,0x2cdea974,param_1);
  iVar1 = func_0x0c597140(param_1,0x2cc8d2f0);
  if (iVar1 == 0) {
    FUN_0c90efc4(0x260000);
    FUN_0c8a991c(0x260000);
    return 1;
  }
  iVar1 = func_0x0c597140(param_1,0x2ccaad04);
  if (iVar1 != 0) {
    iVar1 = func_0x0c597140(param_1,0x2ccaad98);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_0c804d74();
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x34))();
      FUN_0c90efc4(0x260000);
      if (iRam2011414c == 0) {
        return 1;
      }
      FUN_0c8d9c34();
      return 1;
    }
    uVar5 = 0x2cdea958;
LAB_0c8058e6:
    FUN_0ca4ef40(3,0,0x2cc931dc,0x2ccaadec,uVar5);
    return 0;
  }
  iVar1 = FUN_0c1ff808(param_2,0x2ccaadec);
  if ((iVar1 != 0) && (iVar2 = FUN_0c200298(), iVar2 != 0)) {
    uVar5 = *(undefined4 *)(iVar1 + 0x20);
    uVar7 = *(undefined4 *)(iVar1 + 0x24);
    iVar1 = FUN_0ca9d918(uVar5,uVar7,0,0xc1e00000);
    if ((iVar1 != 0) && (iVar1 = FUN_0ca9d904(uVar5,uVar7,0xffc00000,0x41dfffff), iVar1 != 0)) {
      FUN_0ca9de14(uVar5,uVar7);
      uVar8 = FUN_0ca9d3b0();
      iVar1 = FUN_0ca9d8dc(uVar5,uVar7,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      if (iVar1 != 0) {
        iVar2 = FUN_0ca9d96c(uVar5,uVar7);
        iVar1 = iVar2 >> 0x1f;
        iVar3 = FUN_0c1ff808(param_2,0x2ccaad1c);
        uVar6 = 0;
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 8)) {
          uVar6 = *(uint *)(iVar3 + 0x18);
        }
        if ((int)(uint)(iVar2 == 0) <= iVar1) {
          iVar3 = FUN_0c804d74();
          if (iVar3 != 0) {
            iVar4 = (**(code **)(iVar3 + 0x3c))();
            if (iVar4 != 0) {
              FUN_0ca4ef40(4,0,0x2ccaad50,0x2ccaadec,0x2cdea964);
              return 0;
            }
            (**(code **)(iVar3 + 0x4c))(uVar6 & 0xff);
            (**(code **)(iVar3 + 0x28))(iVar2,iVar1);
            (**(code **)(iVar3 + 0x30))(iVar2,iVar1);
            if ((iRam2011414c == 0) && (iRam2011414c = FUN_0c8d95a0(0x2ccaad88), iRam2011414c == 0))
            {
              return 1;
            }
            FUN_0c8d9b98(iRam2011414c,0);
            FUN_0c8d9cb4(iRam2011414c,0xec54);
            return 1;
          }
          uVar5 = 0x2cdea964;
          goto LAB_0c8058e6;
        }
        goto LAB_0c805878;
      }
    }
  }
  FUN_0c1ff808(param_2,0x2ccaad1c);
LAB_0c805878:
  FUN_0ca4ef40(4,0,0x2ccaad24,0x2ccaadec,0x2cdea964);
  return 0;
}



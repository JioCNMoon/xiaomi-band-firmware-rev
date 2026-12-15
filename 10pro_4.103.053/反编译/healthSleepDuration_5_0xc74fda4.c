// healthSleepDuration_5 @ 0xc74fda4  (thumb)

void healthSleepDuration_5(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_118 [254];
  undefined1 uStack_1a;
  
  iVar4 = iRam2010d250;
  if (iRam2010d250 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda410,0x2cc87ac8,0x2cc52434);
  }
  else if (-1 < param_3) {
    if (*(char *)(iRam2010d250 + 0x41) == '\0') {
      if (2 < param_3) {
        return;
      }
      bVar1 = *(byte *)(param_3 + 0x2cdda404);
    }
    else {
      if (5 < param_3) {
        return;
      }
      bVar1 = *(byte *)(param_3 + 0x2cdda408);
    }
    uVar7 = (uint)bVar1;
    if (uVar7 == 5) {
      func_0x0c596e18(auStack_118,0,0xff);
      if ((*(int *)(iVar4 + 0x28) != 0) && (*(int *)(iVar4 + 0x34) != 0)) {
        (**(code **)(*(int *)(iVar4 + 0x28) + 0xc))();
        iVar4 = func_0x0c595db0(**(undefined4 **)(iRam2010d250 + 0x34));
        if (iVar4 != 0) {
          FUN_0ca4ee20(auStack_118,iVar4,0xfe);
          uStack_1a = 0;
        }
      }
      iVar4 = FUN_0c54c948(0x2cc5340c,0);
      uVar5 = 0x2cc87b4c;
    }
    else {
      if (uVar7 != 6) {
        if (uVar7 != 1) {
          return;
        }
        uVar3 = FUN_0c74f010();
        if (*(int *)(param_2 + 0x54) != 0) {
          uVar2 = func_0x0c5965c0();
          if (uVar3 == 0) {
            func_0x0c596678(*(undefined4 *)(param_2 + 0x54),2);
            func_0x0c595f40(*(undefined4 *)(param_2 + 0x54),1);
            bVar1 = *(byte *)(param_2 + 0x60);
          }
          else {
            func_0x0c596678(*(undefined4 *)(param_2 + 0x54),3);
            bVar1 = *(byte *)(param_2 + 0x60);
          }
          if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (uVar3 != (uVar2 & 1))) {
            (*(code *)0x2c6af1)(*(undefined4 *)(param_2 + 0x54),0x21,0,uVar7);
            return;
          }
        }
        return;
      }
      func_0x0c596e18(auStack_118,0,0xff);
      if ((*(int *)(iVar4 + 0x28) != 0) && (*(int *)(iVar4 + 0x38) != 0)) {
        (**(code **)(*(int *)(iVar4 + 0x28) + 0xc))();
        iVar4 = func_0x0c595db0(**(undefined4 **)(iRam2010d250 + 0x38));
        if (iVar4 != 0) {
          FUN_0ca4ee20(auStack_118,iVar4,0xfe);
          uStack_1a = 0;
        }
      }
      iVar4 = FUN_0c54c948(0x2cc53430,0);
      uVar5 = 0x2cc87b90;
    }
    if (iVar4 == 0) {
      uVar5 = FUN_0ca41974(uVar5);
      uVar6 = FUN_0ca41974(0x2cc87b70);
      FUN_0c5f7534(param_2,0,uVar5,uVar6,0,0);
    }
    else {
      uVar5 = FUN_0ca41974(uVar5);
      uVar6 = FUN_0ca41974(auStack_118);
      FUN_0c5f7534(param_2,0,uVar5,uVar6,0,0);
    }
  }
  return;
}



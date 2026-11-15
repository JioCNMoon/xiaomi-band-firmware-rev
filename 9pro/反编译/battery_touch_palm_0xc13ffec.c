// battery_touch_palm @ 0xc13ffec  (thumb)

uint battery_touch_palm(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piStack_f4;
  undefined1 auStack_f0 [204];
  
  iVar5 = iRam200a1a08;
  if (iRam200a1a08 == 0x2c658db0) {
    iVar5 = 0x2c655348;
  }
  if (iRam200bd854 != iVar5) {
    iVar8 = 0x200bd729;
    uRam200bd729 = 0;
    piStack_f4 = (int *)0x2c658e18;
    iRam200bd854 = iVar5;
    while( true ) {
      iVar5 = iRam200bd854;
      piVar6 = piStack_f4 + 1;
      iVar9 = *piStack_f4;
      if (iVar9 == 0) break;
      iVar2 = (**(code **)(iVar9 + 0x18))(auStack_f0,200);
      piStack_f4 = piVar6;
      if (iVar2 != 0) {
        uVar7 = 0x2c6ba5dc;
        uVar3 = 0x2c6a6ff8;
        if (iVar8 == 0x200bd729) {
          uVar7 = 0x2c62996e;
        }
        uVar4 = 0x2c6dfa30;
        if (iVar5 == iVar9) {
          uVar4 = 0x2c62996e;
          uVar3 = 0x2c62996e;
        }
        iVar5 = FUN_0c13665c(iVar8,0x200bd7f1 - iVar8,0x2c7702fa,uVar7,uVar3,auStack_f0,uVar4);
        iVar8 = iVar8 + iVar5;
      }
    }
    uRam200bd7f4 = iVar8 + 0xdff428d7;
  }
  uVar1 = uRam200bd7f4;
  if (param_2 != 0) {
    if (uRam200bd7f4 < param_2) {
      func_0x0c0669b4(param_1,0x200bd729);
      param_2 = uVar1;
    }
    else {
      param_2 = param_2 - 1;
      func_0x0c0675c0(param_1,0x200bd729,param_2);
      *(undefined1 *)(param_1 + param_2) = 0;
    }
  }
  return param_2;
}



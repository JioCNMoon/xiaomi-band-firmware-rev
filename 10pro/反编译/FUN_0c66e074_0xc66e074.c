// FUN_0c66e074 @ 0xc66e074  (thumb)

void FUN_0c66e074(byte *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte abStack_11c [264];
  
  bVar1 = *param_1;
  uVar4 = (uint)bVar1;
  if (param_2 == 0) {
    if (param_1[-1] == 1) {
      if (uVar4 == 0) {
        FUN_0c66e8e8(0x201287d4,0,uRam201287f0);
        return;
      }
      goto LAB_0c66e0fa;
    }
    if (param_1[-1] == 3) {
      bRam2012881c = 0x10;
      if (uVar4 != 0) goto LAB_0c66e0fa;
      goto LAB_0c66e148;
    }
    if (uVar4 != 0) goto LAB_0c66e0fa;
  }
  else {
    if (1 < uVar4 - 1) {
      uRam20128840 = 1;
      iVar3 = FUN_0c6637e0();
      if (iVar3 != 0) {
        FUN_0c66ec88(0);
        FUN_0c66d234();
        uRam20127c58 = 0;
        return;
      }
      uVar4 = 3;
LAB_0c66e0fa:
      FUN_0c66ca54(uVar4,0);
      return;
    }
    uVar2 = (**(code **)(iRam201287f8 + 0x34))();
    FUN_0c130d20(6,0x2cc18d20,0x2cd50224,uVar2);
    iVar3 = (**(code **)(iRam201287f8 + 0x34))();
    if ((iVar3 == 1) && (uVar4 == 1)) {
      if (bRam20128754 < 4) {
        return;
      }
      func_0x0c4c8980(abStack_11c,0,0x104);
      abStack_11c[0] = bVar1;
      (*pcRam201286cc)(10,abStack_11c);
    }
    FUN_0c66e908(0x201287d4);
    bRam2012881c = param_1[2];
  }
  if (bRam2012881c != 0x10) {
    battery_screen_timeout(0x20);
    return;
  }
LAB_0c66e148:
  battery_screen_timeout(0x10);
  return;
}



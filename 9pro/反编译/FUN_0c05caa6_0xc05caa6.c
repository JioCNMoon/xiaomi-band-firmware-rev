// FUN_0c05caa6 @ 0xc05caa6  (thumb)

void FUN_0c05caa6(int param_1,undefined2 param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uStack_28;
  undefined1 uStack_24;
  char cStack_23;
  
  uRam200b6756 = param_1 != 0;
  if ((bool)uRam200b6756) {
    cStack_23 = '\x1f';
  }
  else {
    cStack_23 = ' ';
  }
  iVar5 = 4;
  uStack_24 = 0xd1;
  uStack_28 = param_2;
  do {
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
LAB_0c05cb46:
      FUN_0c06b0e8(5,0x2c5dfb26,0x2c5e2def,param_1);
      return;
    }
    iVar3 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_24,2);
    if (iVar3 == 0) {
      uStack_28 = 0x200;
      sVar1 = (**(code **)(iRam200b6750 + 0x68))(0x5a,&uStack_28,2);
      sVar2 = (**(code **)(iRam200b6750 + 0x6c))(0x5a,&uStack_28,2);
      if (sVar1 == 0 && sVar2 == 0) {
        uVar4 = 0x2c5dfadc;
        if (uStack_28._1_1_ == cStack_23) {
          FUN_0c06b0e8(3,0x2c5dfb00,0x2c5e2def);
          goto LAB_0c05cb46;
        }
      }
      else {
        uVar4 = 0x2c5dfac1;
      }
    }
    else {
      uVar4 = 0x2c5dfaa1;
    }
    FUN_0c06b0e8(3,uVar4,0x2c5e2def);
    wzpgUPdkovAeDCtl(1000);
  } while( true );
}



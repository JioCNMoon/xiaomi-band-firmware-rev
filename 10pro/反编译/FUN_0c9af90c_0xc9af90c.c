// FUN_0c9af90c @ 0xc9af90c  (thumb)

int FUN_0c9af90c(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uStack_34;
  float fStack_30;
  
  if ((cRam2013f168 != '\0') ||
     (iVar1 = FUN_0c2265f8(uRam2013f148,0x2013f16c,0x2ccf2f44,&UNK_0ca6f055), -1 < iVar1)) {
    uStack_34 = 4;
    iVar1 = FUN_0c22982c(uRam2013f204,0xa5f,&uStack_34);
    if (-1 < iVar1) {
      if (cRam2013f168 == '\0') {
        FUN_0c2266f8(0x2013f16c);
        iVar2 = Cmd();
      }
      else {
        iVar2 = Cmd();
      }
      if (iVar2 == 0) {
        if (param_1 == 1) {
          uRam2013f224 = FUN_0c40438c((uint)(0.0 < fStack_30) * (int)fStack_30);
        }
        else {
          uRam2013f224 = FUN_0c404130();
        }
      }
      else {
        fVar3 = (float)FPRoundInt(fStack_30,0x20,4,0);
        uRam2013f224 = FUN_0c9aefc4((uint)(0.0 < fVar3) * (int)fVar3);
      }
      uVar5 = uRam2013f224;
      uVar4 = FUN_0c67ddfc(fStack_30);
      FUN_0c130d20(6,0x2ccad2b4,0x2ccadd1c,0x2cdbb714,uVar4,uVar5);
      return iVar1;
    }
    FUN_0c130d20(6,0x2ccad280,0x2ccadd1c,0x2cdbb6fc);
    if (cRam2013f168 == '\0') {
      FUN_0c2266f8(0x2013f16c);
    }
  }
  FUN_0c130d20(6,0x2ccad294,0x2ccadd1c,0x2cdbb714);
  return iVar1;
}



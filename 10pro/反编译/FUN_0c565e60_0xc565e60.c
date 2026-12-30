// FUN_0c565e60 @ 0xc565e60  (thumb)

void FUN_0c565e60(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 auStack_24 [2];
  
  iVar3 = param_2;
  FUN_0c130d20(6,0x2cbd8e94,0x2cbd88f8,0x2cd37570,param_1,param_2);
  uVar4 = (uint)bRam2011cf60;
  FUN_0c130d20(6,0x2cbd8ec0,0x2cbd88f8,0x2cd37570,uVar4);
  if (param_2 - 100U < 2) {
    FUN_0c130d20(4,0x2cbd8ee0,0x2cbd8b90,0x2cd37570,uVar4,iVar3);
    return;
  }
  if (iRam2011cf64 == 0) {
    FUN_0c130d20(4,0x2cbd8efc,0x2cbd8b90,0x2cd37570,uVar4,iVar3);
    return;
  }
  if (bRam200da9d0 == param_1) {
    if (bRam200da9d0 == 0) {
      return;
    }
  }
  else {
    bRam200da9d0 = (byte)param_1;
    if (param_1 == 0) {
      FUN_0c130d20(6,0x2cbd8f20,0x2cbd88f8,0x2cd37570,uVar4,iVar3);
      uRam2011cef8 = 3;
      FUN_0c9aea98(iRam2011cf64);
      if (uRam200da9cc == 0 && (5 < uRam200da9c8) <= uRam200da9cc) {
        return;
      }
      generate_other_slots_config();
      uRam200da9c8 = 5;
      uRam200da9cc = 0;
      return;
    }
  }
  FUN_0c9aea98();
  if (bRam2011cf60 == 0) {
    bRam2011cf60 = 1;
    FUN_0c130d20(6,0x2cbd8f38,0x2cbd88f8,0x2cd37570,uVar4,iVar3);
    FUN_0c565504();
  }
  uRam2011cef8 = 2;
  if (param_2 != 0) {
    FUN_0c130d20(6,0x2cbd8f68,0x2cbd88f8,0x2cd37570,uVar4,iVar3);
    uVar2 = uRam2011cf14;
    uVar1 = uRam2011cf10;
    auStack_24[0] = 4;
    iVar3 = FUN_0c9e4aec();
    FUN_0c9e447c(0x16,1,uVar1,uVar2,iVar3 - iRam2011cf08,auStack_24,1);
    return;
  }
  FUN_0c130d20(6,0x2cbd8f50,0x2cbd88f8,0x2cd37570,uVar4,iVar3);
  uVar2 = uRam2011cf14;
  uVar1 = uRam2011cf10;
  auStack_24[0] = 1;
  iVar3 = FUN_0c9e4aec();
  FUN_0c9e447c(0x16,iRam2011cf08,uVar1,uVar2,iVar3 - iRam2011cf08,auStack_24,1);
  return;
}



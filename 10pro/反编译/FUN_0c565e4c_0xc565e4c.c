// FUN_0c565e4c @ 0xc565e4c  (thumb)

void FUN_0c565e4c(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r7;
  undefined4 auStack_24 [2];
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  uStack_18 = *(undefined4 *)(unaff_r7 + 0x10);
  uStack_14 = *(undefined4 *)(unaff_r7 + 0x14);
  iStack_10 = unaff_r7 + 0x18;
  uVar1 = *(ushort *)(param_3 + 0x1c);
  uStack_1c = (uint)*(ushort *)(unaff_r7 + 0x44);
  iVar4 = param_2;
  FUN_0c130d20(6,0x2cbd8e94,0x2cbd88f8,0x2cd37570,uVar1,param_2);
  uVar5 = (uint)bRam2011cf60;
  FUN_0c130d20(6,0x2cbd8ec0,0x2cbd88f8,0x2cd37570,uVar5);
  if (param_2 - 100U < 2) {
    FUN_0c130d20(4,0x2cbd8ee0,0x2cbd8b90,0x2cd37570,uVar5,iVar4);
    return;
  }
  if (iRam2011cf64 == 0) {
    FUN_0c130d20(4,0x2cbd8efc,0x2cbd8b90,0x2cd37570,uVar5,iVar4);
    return;
  }
  if (bRam200da9d0 == uVar1) {
    if (bRam200da9d0 == 0) {
      return;
    }
  }
  else {
    bRam200da9d0 = (byte)uVar1;
    if (uVar1 == 0) {
      FUN_0c130d20(6,0x2cbd8f20,0x2cbd88f8,0x2cd37570,uVar5,iVar4);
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
    FUN_0c130d20(6,0x2cbd8f38,0x2cbd88f8,0x2cd37570,uVar5,iVar4);
    FUN_0c565504();
  }
  uRam2011cef8 = 2;
  if (param_2 != 0) {
    FUN_0c130d20(6,0x2cbd8f68,0x2cbd88f8,0x2cd37570,uVar5,iVar4);
    uVar3 = uRam2011cf14;
    uVar2 = uRam2011cf10;
    auStack_24[0] = 4;
    iVar4 = FUN_0c9e4aec();
    FUN_0c9e447c(0x16,1,uVar2,uVar3,iVar4 - iRam2011cf08,auStack_24,1);
    return;
  }
  FUN_0c130d20(6,0x2cbd8f50,0x2cbd88f8,0x2cd37570,uVar5,iVar4);
  uVar3 = uRam2011cf14;
  uVar2 = uRam2011cf10;
  auStack_24[0] = 1;
  iVar4 = FUN_0c9e4aec();
  FUN_0c9e447c(0x16,iRam2011cf08,uVar2,uVar3,iVar4 - iRam2011cf08,auStack_24,1);
  return;
}



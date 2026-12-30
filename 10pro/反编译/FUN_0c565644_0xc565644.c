// FUN_0c565644 @ 0xc565644  (thumb)

void FUN_0c565644(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 auStack_24 [2];
  
  if (iRam2011cf64 == 0) {
    FUN_0c130d20(4,0x2cbd8cc4,0x2cbd8b90,0x2cd3740c);
    return;
  }
  uVar5 = (uint)bRam2011cef8;
  uVar6 = (uint)bRam200da9d0;
  uVar4 = (uint)bRam200da9d1;
  FUN_0c130d20(6,0x2cbd8ce0,0x2cbd88f8,0x2cd3740c,uVar4,uVar6,uVar5);
  if (*(int *)(param_1 + 0x1c) != 0) {
    pcVar7 = *(char **)(param_1 + 0x18);
    if (*pcVar7 == '\x02') {
      FUN_0c130d20(6,0x2cbd8d38,0x2cbd88f8,0x2cd3740c,pcVar7[0x10],uVar6,uVar5);
      if (pcVar7[1] == '\x11') {
        FUN_0c130d20(6,0x2cbd8d5c,0x2cbd88f8,0x2cd3740c,pcVar7[0x10],uVar6,uVar5);
        if (bRam2011cef8 == 1) {
          if (iRam2011ced8 != 0) {
            FUN_0c130d20(6,0x2cbd8bf0,0x2cbd88f8,0x2cd3750c,0x2cd374f0,uVar6,uVar5);
            FUN_0c9b39e0(0x2cbd88f8);
            FUN_0c9b2bfc(iRam2011ced8);
          }
          if (uRam200da9cc != 0 || uRam200da9cc < (5 < uRam200da9c8)) {
            generate_other_slots_config();
            uRam200da9c8 = 5;
            uRam200da9cc = 0;
          }
          FUN_0c9aea98(iRam2011cf64);
          uRam2011cf60 = 1;
          FUN_0c565504();
          uVar2 = uRam2011cf14;
          uVar1 = uRam2011cf10;
          bRam2011cef8 = 2;
          auStack_24[0] = 1;
          iVar3 = FUN_0c9e4aec();
          FUN_0c9e447c(0x16,iRam2011cf08,uVar1,uVar2,iVar3 - iRam2011cf08,auStack_24,1);
        }
        else {
          FUN_0c130d20(3,0x2cbd8d7c,0x2cbd88f8,0x2cd3740c,bRam2011cef8,uVar6,uVar5);
        }
      }
      return;
    }
    FUN_0c130d20(3,0x2cbd8d18,0x2cb8629c,0x2cd3740c,uVar4,uVar6,uVar5);
    return;
  }
  FUN_0c130d20(3,0x2cb87a94,0x2cb8629c,0x2cd3740c,uVar4,uVar6,uVar5);
  return;
}



// FUN_0c959cc0 @ 0xc959cc0  (thumb)

int FUN_0c959cc0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bStack_21;
  
  iVar1 = iRam2011b790;
  if (iRam2011b790 == 0) {
    FUN_0ca4ef40(3,0,0x2cceabf4,0x2ce0db0c,0x2cbd7260);
  }
  else {
    if ((param_1 != 0) && (param_2 != 0)) {
      *(int *)(iRam2011b790 + 0x20) = param_1;
      *(int *)(iVar1 + 0x24) = param_2;
      uVar4 = 0;
      do {
        uVar2 = FUN_0c958348(iVar1,uVar4 & 0xff,&bStack_21);
        if ((int)uVar2 < 0) {
          FUN_0ca4ef40(3,0,0x2cceac3c,0x2ce0dafc,0x2cbd7260,uVar4,uVar2);
          uVar5 = uVar4;
          break;
        }
        uVar2 = (uint)bStack_21;
        uVar3 = uVar4 + 1;
        uVar5 = uVar4;
        FUN_0ca4ef40(6,0,0x2cceac5c,0x2ce0dafc,0x2cbd7260,uVar4,uVar2);
        uVar4 = uVar3;
      } while (uVar3 != 0x31);
      FUN_0ca4ef40(6,0,0x2cbd7550,0x2ce0db0c,0x2cbd7260,uVar5,uVar2);
      return iRam2011b790;
    }
    FUN_0ca4ef40(3,0,0x2cceac0c,0x2ce0db0c,0x2cbd7260);
  }
  return 0;
}



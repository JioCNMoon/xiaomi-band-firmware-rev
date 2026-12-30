// FUN_0c6354a8 @ 0xc6354a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c6354a8(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_58;
  undefined4 uStack_54;
  ulonglong auStack_50 [2];
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar3 = (uint)uRam2ccdb924;
  uVar1 = FUN_0c2297c4(param_1,auStack_40,uVar3);
  if (uVar1 != uVar3) {
    FUN_0c130d20(3,_FUN_0c635658,_FUN_0c635634);
    return -1;
  }
  uVar3 = uStack_34;
  iVar4 = iStack_2c;
  FUN_0c130d20(6,_FUN_0c635638,_FUN_0c635634,uStack_38,uStack_30,uStack_34,iStack_2c,uStack_28,
               uStack_24);
  uVar1 = uStack_34;
  if (uStack_34 != 0) {
    uVar1 = 1;
  }
  if (bRam200dedbf == uVar1) {
    iVar4 = 0;
    goto LAB_0c6354f8;
  }
  auStack_50[0] = 0x80000000a;
  auStack_50[1] = 0;
  uStack_58 = CONCAT31(uStack_58._1_3_,uStack_34 == 0);
  uStack_54 = 0;
  iVar2 = FUN_0c107084(0x2cc0b440,0x447,0x1a4,auStack_50);
  if (iVar2 == -1) {
    FUN_0c130d20(3,0x2cc0b450,0x2cd48abc,0x2cd48abc,uStack_30,uVar3,iVar4,uStack_28,uStack_24);
    iVar4 = -1;
LAB_0c6355e8:
    FUN_0c130d20(3,_FUN_0c635654,_FUN_0c635634);
  }
  else {
    iVar4 = FUN_0c144230(iVar2,&uStack_58,8,1);
    qSFZF(iVar2);
    if (iVar4 < 0) goto LAB_0c6355e8;
  }
  bRam200dedbf = (byte)uVar1;
LAB_0c6354f8:
  if (iRam200dee30 != iStack_2c) {
    iRam200dee30 = iStack_2c;
    iVar4 = FUN_0c635208();
    if (iRam200ded68 != 0) {
      uStack_58 = 0;
      auStack_50[0] = auStack_50[0] & 0xffffffff00000000;
      iVar2 = wdt_cb(0x200deab8,0,auStack_50);
      iVar4 = iRam200ded64;
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cc0b378,0x2cd489e8);
      }
      else {
        if ((int)auStack_50[0] != 4) {
          return iVar2;
        }
        iVar2 = FUN_0c634f40(0x200ded20,uRam200ded5c,uRam200ded60,iRam200ded64,iRam200dee30,
                             0x200ded64,&uStack_58);
        if (iVar2 < 0) {
          FUN_0c130d20(3,_FUN_0c635660,0x2cd489e8);
        }
        else {
          if (iVar4 == iRam200ded64) {
            return iVar2;
          }
          iVar4 = FUN_0c63763c(0x200deab8,0,uStack_58);
          if (-1 < iVar4) {
            return iVar4;
          }
          FUN_0c130d20(3,_FUN_0c635648,0x2cd489e8);
        }
      }
      iVar4 = -1;
    }
  }
  return iVar4;
}



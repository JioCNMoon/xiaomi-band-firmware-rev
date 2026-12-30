// FUN_0c529db8 @ 0xc529db8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c529db8(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = (uint)bRam20119398;
  uVar2 = (uint)uRam20119396;
  uVar3 = (uint)*(ushort *)(iRam20119428 + uVar6 * 6 + 2);
  uVar4 = (uint)*(byte *)(iRam20119428 + uVar6 * 6);
  FUN_0c130d20(3,0x2cbc9230,0x2cb891ac,0x2cd2e448,uVar6,uVar4,uVar3,uVar2);
  bRam20119398 = bRam20119398 + 1;
  uVar7 = (uint)bRam20119398;
  if (bRam20119399 <= uVar7) {
    FUN_0c130d20(3,0x2cbc9270,0x2cb891ac,0x2cd2e448,uVar6,uVar4,uVar3,uVar2);
    FUN_0c31ba0c();
    FUN_0c2239dc(0x201193a0);
    bRam20119398 = 0;
    uRam20119396 = 0;
    aod_alarm_cb(iRam20119428);
    iRam20119428 = 0;
    return;
  }
  uRam20119396 = *(short *)(iRam20119428 + uVar7 * 6 + 2) + uRam20119396;
  if (*(char *)(iRam20119428 + uVar7 * 6) != '\0') {
    FUN_0c130d20(3,0x2cbc9294,0x2cb891ac,0x2cd2e448,uVar6,uVar4,uVar3,uVar2);
    uVar2 = (uint)bRam20119398;
    FUN_0c130d20(3,0x2cbc92a8,0x2cb891ac,0x2cd2e448,uVar2,*(undefined1 *)(iRam20119428 + uVar2 * 6),
                 *(undefined2 *)(iRam20119428 + uVar2 * 6 + 2),uRam20119396);
    uVar2 = (uint)*(byte *)(iRam20119428 + (uint)bRam20119398 * 6 + 5);
    if (uVar2 == 0) {
      iVar5 = 2;
    }
    else {
      iVar5 = uVar2 - 2;
      if (iVar5 != 0) {
        iVar5 = 1;
      }
    }
    uRam200d8861 = (undefined1)iVar5;
    FUN_0c31b948(0x26,iVar5,0);
    FUN_0c2239dc(0x201193a0);
    FUN_0c31ba24(0xffffffff);
    uVar1 = *(undefined2 *)(iRam20119428 + (uint)bRam20119398 * 6 + 2);
    FUN_0c223b84(0x201193a0,&UNK_0c5e9db9,uVar1,0,uVar1,0);
    return;
  }
  FUN_0c130d20(3,_FUN_0c529f70,0x2cb891ac,0x2cd2e448,uVar6,uVar4,uVar3,uVar2);
  FUN_0c31ba0c();
  FUN_0c2239dc(0x201193a0);
  FUN_0c130d20(3,0x2cbc92fc,0x2cb891ac,0x2cd2e448,(uint)bRam20119398,
               *(undefined2 *)(iRam20119428 + (uint)bRam20119398 * 6 + 2));
  uVar1 = *(undefined2 *)(iRam20119428 + (uint)bRam20119398 * 6 + 2);
  FUN_0c223b84(0x201193a0,&UNK_0c5e9db9,uVar1,0,uVar1,0);
  FUN_0c130d20(3,0x2cbc9324,0x2cb891ac,0x2cd2e448);
  return;
}



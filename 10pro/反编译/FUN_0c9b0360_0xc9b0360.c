// FUN_0c9b0360 @ 0xc9b0360  (thumb)

void FUN_0c9b0360(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  iVar4 = iRam2013f44c;
  uVar5 = uRam2013f43c;
  if (iRam2013f44c != 0x2013f448) {
    do {
      uVar2 = *(uint *)(iVar4 + 0xc);
      if ((0 < (int)uVar2) && ((int)uVar5 < (int)uVar2)) {
        uVar5 = uVar2;
      }
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != 0x2013f448);
  }
  if (uRam2013f520 == uVar5) {
    return;
  }
  if (iRam2013f524 < 1) goto LAB_0c9b039c;
  uVar2 = uVar5 - uRam2013f520;
  bVar7 = CARRY4(uRam2013f790,uVar2);
  uRam2013f790 = uRam2013f790 + uVar2;
  iRam2013f794 = iRam2013f794 + ((int)uVar2 >> 0x1f) + (uint)bVar7;
  uVar8 = FUN_0c9e4a1c();
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  uVar2 = (uint)uVar8;
  uVar1 = uVar5 + uVar2;
  iVar3 = iVar4 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
  if ((int)((iVar3 - iRam2013f794) - (uint)(uVar1 < uRam2013f790)) < 0 !=
      (SBORROW4(iVar3,iRam2013f794) != SBORROW4(iVar3 - iRam2013f794,(uint)(uVar1 < uRam2013f790))))
  {
    uRam2013f790 = uVar1;
    iRam2013f794 = iVar3;
  }
  iVar3 = FUN_0c21bd2c(0x2013f798);
  if (iVar3 == 0) {
    if (((int)uVar5 < (int)uRam2013f520) ||
       ((int)((iVar4 - iRam2013f794) - (uint)(uVar2 < uRam2013f790)) < 0 ==
        (SBORROW4(iVar4,iRam2013f794) != SBORROW4(iVar4 - iRam2013f794,(uint)(uVar2 < uRam2013f790))
        ))) goto LAB_0c9b039c;
    iVar3 = iRam2013f524 + 1;
    uVar6 = uRam2013f52c;
    if (0 < iRam2013f524) {
      uVar6 = 2;
    }
    iRam2013f524 = iVar3;
    FUN_0c130d20(6,0x2ccad5e8,0x2ccad3b4,0x2cdbbdb4,0x2ccad610,iVar3);
    if (iRam2013f524 == 1) {
      FUN_0c9b02b4(uVar6,2,uRam2013f601);
    }
  }
  else {
    if ((int)uRam2013f520 < (int)uVar5) goto LAB_0c9b039c;
    FUN_0c2239dc(0x2013f798);
    if ((int)((iVar4 - iRam2013f794) - (uint)(uVar2 < uRam2013f790)) < 0 ==
        (SBORROW4(iVar4,iRam2013f794) != SBORROW4(iVar4 - iRam2013f794,(uint)(uVar2 < uRam2013f790))
        )) {
      FUN_0c21bd0c(uRam2013f368);
      FUN_0c223b84(0x2013f798,&UNK_0ca71d31,0,0,0,0);
      goto LAB_0c9b039c;
    }
  }
  FUN_0c21bd0c(uRam2013f368);
  FUN_0c223b84(0x2013f798,&UNK_0ca71d31,uRam2013f790 - uVar2,
               (iRam2013f794 - iVar4) - (uint)(uRam2013f790 < uVar2),0,0);
LAB_0c9b039c:
  uRam2013f520 = uVar5;
  FUN_0c130d20(6,0x2ccad620,0x2ccad3b4,0x2cdbbf08,uVar5);
  return;
}



// FUN_0c9b1d30 @ 0xc9b1d30  (thumb)

void FUN_0c9b1d30(void)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (iRam2013f524 < 1) {
    return;
  }
  uVar3 = FUN_0c9e4a1c();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  uVar1 = (uint)uVar3;
  if ((int)((iVar2 - iRam2013f794) - (uint)(uVar1 < uRam2013f790)) < 0 !=
      (SBORROW4(iVar2,iRam2013f794) != SBORROW4(iVar2 - iRam2013f794,(uint)(uVar1 < uRam2013f790))))
  {
    FUN_0c21bd0c(uRam2013f368);
    FUN_0c223b84(0x2013f798,&UNK_0ca71d31,uRam2013f790 - uVar1,
                 (iRam2013f794 - iVar2) - (uint)(uRam2013f790 < uVar1),0);
    return;
  }
  FUN_0c9b1c40(0x2ccad610);
  return;
}



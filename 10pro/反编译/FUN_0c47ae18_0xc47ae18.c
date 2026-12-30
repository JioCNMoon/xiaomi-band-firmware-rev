// FUN_0c47ae18 @ 0xc47ae18  (thumb)

void FUN_0c47ae18(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r8;
  int iVar6;
  int iVar7;
  int iStack00000000;
  
  if (in_r3 <= unaff_r4) goto LAB_0c47aed2;
  do {
    iVar1 = *(int *)(iRam20111450 + -0xc);
    iVar2 = unaff_r4;
    iVar4 = iRam20111450;
    if ((iRam20111450 != 0x2011144c) && (iVar5 = *(int *)(iRam20111450 + 4), iVar1 <= unaff_r4)) {
      do {
        iVar4 = iVar5;
        iVar2 = iVar1;
        if (iVar4 == 0x2011144c) break;
        iVar1 = *(int *)(iVar4 + -0xc) + iVar2;
        iVar5 = *(int *)(iVar4 + 4);
      } while (iVar1 <= unaff_r4);
      if (unaff_r4 < iVar2) goto LAB_0c47aed2;
      iVar1 = *(int *)(iVar4 + -0xc);
      iVar2 = unaff_r4 - iVar2;
    }
    iVar6 = *(int *)(iVar4 + -4);
    iVar5 = iVar6 + -0x3c;
    if (iVar4 + -8 == iVar6) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar2;
      if (iVar2 != 0) {
        iVar7 = 0;
        iVar6 = *(int *)(iVar6 + 4);
        do {
          iVar5 = iVar6 + -0x3c;
          iVar7 = iVar7 + 1;
          iVar3 = iVar7;
          if (iVar4 + -8 == iVar6) break;
          iVar3 = iVar2;
          iVar6 = *(int *)(iVar6 + 4);
        } while (iVar7 != iVar2);
      }
    }
    if (iVar3 == iVar1) goto LAB_0c47aed2;
    iStack00000000 = *(undefined4 *)(iVar5 + 4);
    FUN_0c130d20(6,0x2cba3c08,0x2cba2854,0x2cd22c5c);
    FUN_0c479828(iVar5);
    while( true ) {
      unaff_r4 = unaff_r4 + -1;
      if ((unaff_r8 <= unaff_r4) || (unaff_r4 == -1)) {
        return;
      }
      if (unaff_r4 < iRam201113d8) break;
LAB_0c47aed2:
      iStack00000000 = unaff_r4;
      FUN_0c130d20(6,0x2cba3c30,0x2cba2854,0x2cd22c5c);
    }
  } while( true );
}



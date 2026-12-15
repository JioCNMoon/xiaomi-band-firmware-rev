// FUN_0c35382c @ 0xc35382c  (thumb)

void FUN_0c35382c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 in_r3;
  int iVar6;
  undefined4 uStack_28;
  
  uVar1 = uRam20101de8;
  uStack_28 = in_r3;
  iVar2 = FUN_0c347f3c(uRam20101de8);
  if (iVar2 != 0) {
    iVar6 = 0;
    do {
      uVar3 = FUN_0c347f80(iVar2);
      iVar4 = FUN_0c359958();
      if ((iVar4 != 0) || (iVar4 = FUN_0c359dd0(uVar3,0x40), iVar4 != 0)) {
        iVar6 = iVar6 + 1;
      }
      iVar2 = FUN_0c347f5c(uVar1,iVar2);
    } while (iVar2 != 0);
    if (iVar6 != 0) {
      func_0x0c596e18(&uStack_28 + iVar6 * -0x1a,0);
      iVar2 = FUN_0c347f3c(uVar1);
      uVar5 = 0;
      if (iVar2 == 0) {
        uVar5 = 0;
      }
      else {
        do {
          while( true ) {
            uVar3 = FUN_0c347f80(iVar2);
            iVar4 = FUN_0c359958();
            if (iVar4 != 0) break;
            iVar2 = FUN_0c347f5c(uVar1,iVar2);
            if (iVar2 == 0) goto LAB_0c3538b6;
          }
          FUN_0c359d20(uVar3,&uStack_28 + iVar6 * -0x1a + uVar5 * 0x1a);
          iVar2 = FUN_0c347f5c(uVar1,iVar2);
          uVar5 = uVar5 + 1;
        } while (iVar2 != 0);
LAB_0c3538b6:
        uVar5 = uVar5 & 0xffff;
      }
      FUN_0c351f68(&uStack_28 + iVar6 * -0x1a,uVar5);
      return;
    }
  }
  FUN_0c351f68(0);
  return;
}



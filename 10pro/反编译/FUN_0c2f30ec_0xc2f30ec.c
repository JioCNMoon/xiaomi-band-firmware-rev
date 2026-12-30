// FUN_0c2f30ec @ 0xc2f30ec  (thumb)

void FUN_0c2f30ec(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 in_r3;
  int iVar6;
  undefined4 uStack_28;
  
  uVar1 = uRam20103c0c;
  uStack_28 = in_r3;
  iVar2 = FUN_0c2e920c(uRam20103c0c);
  if (iVar2 != 0) {
    iVar6 = 0;
    do {
      uVar3 = FUN_0c2e9250(iVar2);
      iVar4 = FUN_0c2f7b88();
      if ((iVar4 != 0) || (iVar4 = FUN_0c2f7cf8(uVar3,0x32), iVar4 != 0)) {
        iVar6 = iVar6 + 1;
      }
      iVar2 = FUN_0c2e922c(uVar1,iVar2);
    } while (iVar2 != 0);
    if (iVar6 != 0) {
      iVar2 = -(iVar6 * 0xa4 + 7U & 0xfffffff8);
      iVar6 = FUN_0c2e920c(uVar1);
      uVar5 = 0;
      if (iVar6 == 0) {
        uVar5 = 0;
      }
      else {
        do {
          while( true ) {
            uVar3 = FUN_0c2e9250(iVar6);
            iVar4 = FUN_0c2f7b88();
            if (iVar4 != 0) break;
            iVar6 = FUN_0c2e922c(uVar1,iVar6);
            if (iVar6 == 0) goto LAB_0c2f3176;
          }
          FUN_0c2f7c2c(uVar3,(int)&uStack_28 + uVar5 * 0xa4 + iVar2);
          iVar6 = FUN_0c2e922c(uVar1,iVar6);
          uVar5 = uVar5 + 1;
        } while (iVar6 != 0);
LAB_0c2f3176:
        uVar5 = uVar5 & 0xffff;
      }
      FUN_0c2f1d6c((int)&uStack_28 + iVar2,uVar5);
      return;
    }
  }
  FUN_0c2f1d6c(0);
  return;
}



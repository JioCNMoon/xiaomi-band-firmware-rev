// FUN_0c3959fc @ 0xc3959fc  (thumb)

int FUN_0c3959fc(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  iVar2 = FUN_0c3955f0();
  iVar2 = iRam20103488 + iVar2;
  FUN_0c9c1db4(iVar2);
  iVar3 = FUN_0c3955f0();
  if (*(int *)(iVar3 + iRam20103484) == -1) {
    iVar3 = FUN_0c3955f0();
    iVar3 = FUN_0ca44ec4(iVar3 + iRam20103484,0xc395959);
    if (iVar3 < 0) {
      FUN_0c3936e0();
    }
  }
  FUN_0c9c1dcc(iVar2);
  iVar2 = FUN_0c3955f0();
  iVar2 = FUN_0ca44fd0(*(undefined4 *)(iVar2 + iRam20103484));
  uVar4 = uRam2010348c;
  if (iVar2 == 0) {
    do {
      do {
        uVar1 = uRam2010348c;
        uRam2010348c = uVar1;
        if (1 < uVar4) goto LAB_0c395a7c;
        bVar5 = uVar4 == 1;
        uVar4 = uVar1;
      } while (bVar5);
      if (uVar1 == 0) {
        uRam2010348c = 1;
        param_3 = 0;
      }
    } while (uVar1 != 0 || param_3 != 0);
    uVar4 = 0x20103490;
    FUN_0c395bdc(0x20103490);
    uRam2010348c = 0x20103490;
LAB_0c395a7c:
    iVar2 = FUN_0c395ff8(uVar4);
    iVar3 = FUN_0c3955f0();
    iVar3 = FUN_0ca44f88(*(undefined4 *)(iVar3 + iRam20103484),iVar2);
    if (iVar3 < 0) {
      FUN_0c3936e0();
    }
  }
  return iVar2;
}



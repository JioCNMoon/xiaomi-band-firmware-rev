// FUN_0c738214 @ 0xc738214  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c900a1c) */
/* WARNING: Removing unreachable block (ram,0x0c8ff72c) */

uint FUN_0c738214(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  
  uVar2 = FUN_0c8fff2c();
  if (uVar2 != 2) {
    return uVar2;
  }
  iVar3 = (**(code **)(iRam200eb21c + 0xc))(0x2cc76600);
  if (iVar3 == 0) {
    uVar2 = FUN_0ca4ef40(6,0,0x2cc85338,0x2cc87ddc,0x2cdd8cdc);
    return uVar2;
  }
  FUN_0c9005fc(&iStack_20,0xb);
  if ((iStack_20 == 0) || (iVar4 = func_0x0c597140(iStack_20,0x2cd0f1e4), iVar4 == 0)) {
    uVar2 = FUN_0ca4ef40(6,0,0x2cc85358,0x2cc87ddc,0x2cdd8cdc);
    return uVar2;
  }
  uVar2 = (**(code **)(iRam200eb21c + 0x58))(iStack_20);
  if (uVar2 == 0) {
    uVar2 = FUN_0ca4ef40(4,0,0x2cc85384,0x2cc87ddc,0x2cdd8cdc,iStack_20);
    return uVar2;
  }
  if (0xff < *(ushort *)(uVar2 + 0x16)) {
    if (*(ushort *)(iVar3 + 0x14) == *(ushort *)(uVar2 + 0x16)) {
      return uVar2;
    }
    iStack_20 = 0x2cc44488;
    uStack_1c = 0;
    iVar3 = func_0x0c597140(0x2cc44488,0x2cd0f1e4);
    if (iVar3 != 0) {
      iVar3 = (**(code **)(iRam200eb21c + 0x58))(0x2cc44488);
      if (iVar3 == 0) {
        iStack_20 = 0x2ce05744;
        uStack_1c = 0x2cc44488;
        FUN_0ca4ef40(3,0,0x2cc85384,0x2ccd6b9c);
        return 0;
      }
      iVar4 = func_0x0c597140(0x201194a0,0x2cc44488);
      if (iVar4 == 0) {
        iStack_20 = 0x2ce05744;
        uStack_1c = 0x2cc44488;
        FUN_0ca4ef40(6,0,0x2ccd6bc8,0x2ccd6b9c);
        return 1;
      }
      uStack_18 = 0x2cc44488;
      uStack_1c = (uint)*(ushort *)(iVar3 + 0x16);
      iStack_20 = 0x2ce05744;
      FUN_0ca4ef40(6,0,0x2ccd6be0,0x2ccd6b9c);
    }
    cVar1 = func_0x0c5975d8(0x2cc44488);
    iVar3 = FUN_0c54c4dc(0x2ccd6bfc,0x2cc44488);
    FUN_0ca4ee20(0x201194a0,0x2cc44488,cVar1 + '\x01');
    return (uint)(iVar3 == 0);
  }
  return uVar2;
}



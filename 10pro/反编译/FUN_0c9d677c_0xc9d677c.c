// FUN_0c9d677c @ 0xc9d677c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9d677c(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uStack_28;
  uint uStack_24;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccaece8,0x2cb8991c,0x2cdbf180);
  }
  else {
    if (param_1 == 0) {
      func_0x0ca008a0();
      param_1 = func_0x0ca003c8();
    }
    uVar2 = func_0x0ca01348(param_1,0);
    uVar3 = FUN_0c404d00();
    uVar4 = FUN_0c404d10();
    func_0x0ca003e0(uVar2,uVar3,uVar4);
    piVar1 = _FUN_0c9d699c;
    func_0x0ca003b0(uVar2,*_FUN_0c9d699c,uRam20140118);
    uStack_28 = uStack_28 & 0xff000000;
    func_0x0ca000a0(uVar2,uStack_28,0);
    func_0x0ca00f90(uVar2,0,0);
    func_0x0ca00e48(uVar2,0,0);
    func_0x0ca001e0(uVar2,0,0);
    func_0x0ca00d10(uVar2,0,0);
    func_0x0ca01198(uVar2,0,0);
    func_0x0ca00190(uVar2,0,0);
    func_0x0ca00e18(uVar2,0,0);
    func_0x0ca00540(uVar2,0x10);
    uVar3 = func_0x0ca01348(uVar2,0);
    func_0x0ca00f90(uVar3,0,0);
    uStack_24 = uStack_24 & 0xff000000;
    func_0x0ca000a0(uVar3,uStack_24,0);
    func_0x0ca00190(uVar3,0,0);
    func_0x0ca00e48(uVar3,0,0);
    func_0x0ca001e0(uVar3,0,0);
    func_0x0ca00d10(uVar3,0,0);
    func_0x0ca01198(uVar3,0,0);
    func_0x0ca00540(uVar3,0x10);
    func_0x0ca003b0(uVar3,0x150,0x1e0);
    iVar5 = FUN_0c9d669c(uVar3,param_2);
    if (iVar5 == 0) {
      FUN_0c130d20(3,0x2cbcc320,0x2cb8991c,0x2cdbf180);
      FUN_0c99fb74(0);
    }
    else {
      OPEN_ACTIVITY_RECORD(*(undefined4 *)(iVar5 + 0x4c),1);
      FUN_0c9c135c(*(undefined4 *)(iVar5 + 0x50));
      FUN_0c9c1300(*(undefined4 *)(iVar5 + 0x50));
      OPEN_ACTIVITY_RECORD(*(undefined4 *)(iVar5 + 0x4c),0);
      FUN_0c9c101c(*(undefined4 *)(iVar5 + 0x50));
      OPEN_WOMEN_HEALTH(*(undefined4 *)(iVar5 + 0x4c));
      iVar7 = *piVar1;
      iVar6 = FUN_0c404d00();
      OPEN_PRESSURE(*(undefined4 *)(iVar5 + 0x4c),(iVar7 << 8) / iVar6 & 0xffff);
      iVar6 = func_0x0ca00760(0);
      if (iVar6 == 0x14) {
        uVar3 = 0x13;
      }
      else if (iVar6 == 0x12) {
        uVar3 = 0x13;
      }
      else {
        uVar3 = 0x10;
      }
      iVar6 = FUN_0c99fb18(uVar2,uVar3);
      if (iVar6 == 0) {
        FUN_0c130d20(3,0x2ccb4ad4,0x2cb8991c,0x2cdbf180);
        FUN_0c99fb74(0);
      }
      else {
        iVar7 = FUN_0c9b9750(param_2,iVar6);
        if (-1 < iVar7) {
          FUN_0c99fb74(iVar6);
          FUN_0c9d59bc(iVar5);
          func_0x0ca008e8(uVar2);
          return 0;
        }
        FUN_0c130d20(3,_FUN_0c9d698c,0x2cb8991c,0x2cdbf180);
        FUN_0c99fb74(iVar6);
      }
      FUN_0c9d59bc(iVar5);
    }
    func_0x0ca008e8(uVar2);
  }
  return 0xffffffff;
}



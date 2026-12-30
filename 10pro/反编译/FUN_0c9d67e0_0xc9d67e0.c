// FUN_0c9d67e0 @ 0xc9d67e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9d67e0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_r4;
  int unaff_r7;
  int *unaff_r9;
  
  func_0x0ca00e48();
  func_0x0ca001e0();
  func_0x0ca00d10();
  func_0x0ca01198();
  func_0x0ca00190();
  func_0x0ca00e18();
  func_0x0ca00540();
  uVar1 = func_0x0ca01348();
  func_0x0ca00f90();
  *(undefined2 *)(unaff_r7 + 4) = unaff_r4;
  *(char *)(unaff_r7 + 6) = (char)unaff_r4;
  func_0x0ca000a0(uVar1,*(undefined4 *)(unaff_r7 + 4));
  func_0x0ca00190(uVar1);
  func_0x0ca00e48(uVar1);
  func_0x0ca001e0(uVar1);
  func_0x0ca00d10(uVar1);
  func_0x0ca01198(uVar1);
  func_0x0ca00540(uVar1,0x10);
  func_0x0ca003b0(uVar1,0x150,0x1e0);
  iVar2 = FUN_0c9d669c(uVar1);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbcc320,0x2cb8991c,0x2cdbf180);
    FUN_0c99fb74(0);
  }
  else {
    OPEN_ACTIVITY_RECORD(*(undefined4 *)(iVar2 + 0x4c),1);
    FUN_0c9c135c(*(undefined4 *)(iVar2 + 0x50));
    FUN_0c9c1300(*(undefined4 *)(iVar2 + 0x50));
    OPEN_ACTIVITY_RECORD(*(undefined4 *)(iVar2 + 0x4c));
    FUN_0c9c101c(*(undefined4 *)(iVar2 + 0x50));
    OPEN_WOMEN_HEALTH(*(undefined4 *)(iVar2 + 0x4c));
    iVar4 = *unaff_r9;
    iVar3 = FUN_0c404d00();
    OPEN_PRESSURE(*(undefined4 *)(iVar2 + 0x4c),(iVar4 << 8) / iVar3 & 0xffff);
    func_0x0ca00760();
    iVar3 = FUN_0c99fb18();
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb4ad4,0x2cb8991c,0x2cdbf180);
      FUN_0c99fb74(0);
    }
    else {
      iVar4 = FUN_0c9b9750();
      if (-1 < iVar4) {
        FUN_0c99fb74(iVar3);
        FUN_0c9d59bc(iVar2);
        func_0x0ca008e8();
        return 0;
      }
      FUN_0c130d20(3,_FUN_0c9d698c,0x2cb8991c,0x2cdbf180);
      FUN_0c99fb74(iVar3);
    }
    FUN_0c9d59bc(iVar2);
  }
  func_0x0ca008e8();
  return 0xffffffff;
}



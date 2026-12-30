// FUN_0c9e30dc @ 0xc9e30dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9e312c) */
/* WARNING: Removing unreachable block (ram,0x0c9e3236) */
/* WARNING: Removing unreachable block (ram,0x0c9e3240) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9e30dc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  undefined1 auStack_38 [32];
  
  *(ushort *)(unaff_r6 + 0x16) = (ushort)*(byte *)(param_2 + 0x1c);
  *(undefined2 *)(param_3 + 0x18) = 0x14;
  iVar1 = FUN_0c9e3d90();
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2ccb833c,0x2ccb7f08,0x2cdc0784,param_2);
    uRam20140868 = CONCAT44(uRam20140868._4_4_,(undefined4)uRam20140868);
    return 0;
  }
  if (cRam20140880 != '\0') {
    FUN_0c130d20(6,0x2ccb8378,0x2ccb7f08,0x2cdc0784,cRam20140880,param_2);
    return iVar1;
  }
  iVar2 = FUN_0c9e3a14();
  if (iVar2 == 0) {
    uRam20140868 = CONCAT44(uRam20140868._4_4_,(undefined4)uRam20140868);
    return 0;
  }
  iVar2 = FUN_0c9e3a50();
  if (iVar2 == 0) {
    uRam20140868 = CONCAT44(uRam20140868._4_4_,(undefined4)uRam20140868);
    return 0;
  }
  uRam20140865 = (undefined1)param_2;
  uRam20140868 = FUN_0c9e4aec();
  iVar2 = aKz(_FUN_0c9e3270,0x2cc97100);
  if (iVar2 != 0) {
    func_0x0ca00c08(auStack_38,0,0x20);
    FUN_0c12b410(auStack_38,0x20,iVar2);
    FUN_0c12aea0(iVar2);
    iVar2 = func_0x0ca00a48(auStack_38,0x2ccb7ff0);
    if (iVar2 != 0) goto LAB_0c9e3174;
  }
  iVar2 = aKz(_FUN_0c9e3270,0x2cc97100);
  if (iVar2 != 0) {
    func_0x0ca00c08(auStack_38,0,0x20);
    FUN_0c12b410(auStack_38,0x20,iVar2);
    FUN_0c12aea0(iVar2);
    iVar2 = func_0x0ca00a48(auStack_38,0x2ccb7ff0);
    if (iVar2 == 0) {
      cRam20140880 = 2;
      FUN_0c9e2e74();
      return iVar1;
    }
  }
  iVar2 = FUN_0c9e37e0();
  if (iVar2 == 0) {
    cRam20140880 = 1;
    iVar2 = FUN_0c9e3758();
    if (iVar2 == 0) {
      cRam20140880 = 0;
      return 0;
    }
    iVar2 = FUN_0c9e48b0(100,0x2000,0x2ccb8434,&UNK_0caa2e4d,0);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2ccb8440,0x2ccb7f08,0x2cdc0784);
      cRam20140880 = 0;
      return 0;
    }
    return iVar1;
  }
  FUN_0c130d20(6,0x2ccb83f8,0x2ccb7f08,0x2cdc0784);
LAB_0c9e3174:
  cRam20140880 = 1;
  iVar2 = FUN_0c9e48b0(100,0x2000,0x2ccb83bc,&UNK_0caa2769,0);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2ccb83c8,0x2ccb7f08,0x2cdc06bc);
    cRam20140880 = 0;
    return 0;
  }
  return iVar1;
}



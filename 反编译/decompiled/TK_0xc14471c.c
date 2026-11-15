/* TK @ 0xc14471c */

undefined1 TK(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int unaff_r5;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  undefined4 unaff_r9;
  
  func_0x0c110b98(unaff_r5 + 0x70,param_3);
  func_0x0c1448e0();
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(unaff_r9);
  }
  iVar3 = unaff_r7[1];
  if (unaff_r8 != (uint *)0x0) {
    *unaff_r8 = (uint)*(byte *)(iVar3 + 9);
  }
  func_0x0c4c8e04();
  uVar1 = *(undefined1 *)(iVar3 + 10);
  func_0x0c14495c(iVar3);
  func_0x0c0f97f0(*unaff_r7);
  return uVar1;
}


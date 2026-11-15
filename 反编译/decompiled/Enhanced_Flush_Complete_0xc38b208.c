/* Enhanced_Flush_Complete @ 0xc38b208 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Enhanced_Flush_Complete(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_r3;
  int unaff_r4;
  
  uVar2 = _DAT_0c38b254;
  uVar1 = _DAT_0c38b250;
  *(undefined4 *)(unaff_r4 + 0x75b) = in_r3;
  func_0x0c130d74(6,uVar2,uVar1);
  iVar3 = func_0x0c111150(*(undefined4 *)(unaff_r4 + 0xc),unaff_r4 + 0x752,0xd);
  if (iVar3 != 0xd) {
    puVar4 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(6,uRam0c38b258,_DAT_0c38b250,*puVar4);
  }
  return;
}


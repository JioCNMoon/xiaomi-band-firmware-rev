/* CASE_UPPER @ 0xc4ca728 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CASE_UPPER(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r5;
  int unaff_r7;
  
  func_0x0c130d74(6,_DAT_0c4ca768,_DAT_0c4ca760,_DAT_0c4ca75c);
  func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
  iVar3 = iRam0c4ca778;
  uVar2 = uRam0c4ca774;
  uVar1 = uRam0c4ca770;
  *(undefined4 *)(unaff_r7 + 8) = uRam0c4ca76c;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
  (**(code **)(iVar3 + 4))(unaff_r7 + 4);
  return;
}


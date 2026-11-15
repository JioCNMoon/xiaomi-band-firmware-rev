/* wet_mode_exit @ 0xc41fb98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wet_mode_exit(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r6;
  undefined4 *unaff_r8;
  
  uVar3 = func_0x0c4c7f24(_DAT_0c41fbd4);
  uVar1 = _DAT_0c41fbd8;
  *unaff_r6 = uVar3;
  uVar4 = func_0x0c4c7f24(uVar1,6000);
  uVar2 = uRam0c41fbe4;
  uVar3 = uRam0c41fbe0;
  uVar1 = uRam0c41fbdc;
  *unaff_r8 = uVar4;
  func_0x0c130d74(4,uVar2,uVar3,uVar1);
  return;
}


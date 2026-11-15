/* __set_stop_propagation @ 0xc569868 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __set_stop_propagation(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  int unaff_r7;
  undefined4 in_cr4;
  
  coprocessor_loadlong(6,in_cr4,&stack0xfffffff0);
  func_0x0c130d74(6,uRam0c5698a8,uRam0c5698a4,_DAT_0c5698a0);
  func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
  iVar3 = iRam0c5698b8;
  uVar2 = uRam0c5698b4;
  uVar1 = uRam0c5698b0;
  *(undefined4 *)(unaff_r7 + 8) = uRam0c5698ac;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
  (**(code **)(iVar3 + 4))(unaff_r7 + 4);
  return;
}


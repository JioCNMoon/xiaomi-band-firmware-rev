/* halted @ 0xc4c5264 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void halted(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r6;
  
  uVar3 = (uint)*(ushort *)(unaff_r6 + param_3);
  if (_DAT_0c4c52a8 <= *(ushort *)(unaff_r6 + param_3)) {
    uVar3 = _DAT_0c4c52a8;
  }
  func_0x0c12a910(param_2,0x14,uRam0c4c52ac,uVar3);
  iVar1 = func_0x0c4ba5e0(10);
  uVar2 = uRam0c4c52b0;
  if (iVar1 != 0xe) {
    uVar2 = uRam0c4c52b4;
  }
  uVar2 = func_0x0c125c8c(uVar2);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  return;
}


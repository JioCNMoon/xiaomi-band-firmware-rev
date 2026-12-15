// TrackMemory @ 0xc3f8f19  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TrackMemory(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1 + 0xb8;
  func_0x0c9c2d70(iVar4);
  if ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0xbc);
  }
  else {
    uVar3 = (uint)(*(byte *)(param_1 + 0xb8) >> 1);
  }
  if (uVar3 == 9) {
    iVar1 = func_0x0c9c2e88(iVar4,0,0xffffffff,_DAT_0c3f8fb0,9);
    if (iVar1 == 0) {
      func_0x0c596098(*(undefined4 *)(param_1 + 0xac),0);
      uVar2 = 1;
      goto LAB_0c3f8f90;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1f) < 0) {
      uVar3 = *(uint *)(param_1 + 0xbc);
    }
    else {
      uVar3 = (uint)(*(byte *)(param_1 + 0xb8) >> 1);
    }
  }
  if ((uVar3 != 0x10) ||
     (iVar4 = func_0x0c9c2e88(iVar4,0,0xffffffff,_DAT_0c3f8fb4,0x10), iVar4 != 0)) {
    return;
  }
  func_0x0c596098(*(undefined4 *)(param_1 + 0xac),1);
  uVar2 = 3;
LAB_0c3f8f90:
                    /* WARNING: Could not recover jumptable at 0x0c596c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596c64)(*(undefined4 *)(param_1 + 0xac),uVar2);
  return;
}



/* specified @ 0xc1357de */

uint specified(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_r7;
  
  iVar1 = func_0x0c111ef0();
  if (iVar1 == 0) {
    uVar2 = 0;
    if ((-1 < (int)(*(uint *)(unaff_r7 + 8) << 0x11)) && (uVar2 = param_2 & 2, uVar2 != 0)) {
      uVar2 = (int)((*(uint *)(unaff_r7 + 8) ^ 0x80) << 0x18) >> 0x1f;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


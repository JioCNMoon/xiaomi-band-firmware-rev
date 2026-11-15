/* Lower @ 0xc5918e6 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Lower(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  byte *unaff_r4;
  byte unaff_r5;
  
  uVar3 = _DAT_0c591924;
  uVar2 = _DAT_0c591914;
  uVar1 = _DAT_0c591910;
  *unaff_r4 = unaff_r5;
  func_0x0c130d74(param_1,uVar3,uVar2,uVar1);
  if (*unaff_r4 != 0) {
    uVar5 = *unaff_r4 - 0x1d;
    uVar6 = uVar5;
    if (1 < uVar5) {
      uVar6 = 0;
    }
    uVar4 = (undefined1)uVar6;
    if (uVar5 < 2) {
      uVar4 = 1;
    }
    *puRam0c59191c = uVar4;
    return;
  }
  *puRam0c59191c = 1;
  return;
}


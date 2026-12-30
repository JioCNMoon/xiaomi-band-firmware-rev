// FUN_0c563434 @ 0xc563434  (thumb)

void FUN_0c563434(uint param_1)

{
  uint uVar1;
  uint auStack_1c [2];
  
  if (iRam2011ce80 == 0) {
    iRam2011ce80 = matchAll(0x21,0x2cbd8408);
    if (param_1 == 0) goto LAB_0c56345a;
    uVar1 = (uint)bRam2011ce7c;
    if (uVar1 == param_1) {
      return;
    }
    if (uVar1 == 0) goto LAB_0c56344e;
    if (iRam2011ce80 == 0) {
      FUN_0c130d20(4,0x2cbd83ec,0x2cbd83d4,0x2cd37270);
      goto LAB_0c56344e;
    }
  }
  else {
    if (param_1 == 0) {
LAB_0c56345a:
      FUN_0c130d20(4,0x2cbb4658,0x2cbd83d4,0x2cd37294);
      return;
    }
    uVar1 = (uint)bRam2011ce7c;
    if (param_1 == uVar1) {
      return;
    }
    if (uVar1 == 0) goto LAB_0c56344e;
  }
  bRam2011ce7c = 0;
  auStack_1c[0] = uVar1;
  FUN_0c406ab0(iRam2011ce80,auStack_1c,1,3);
LAB_0c56344e:
  bRam2011ce7c = (byte)param_1;
  FUN_0c406a14(iRam2011ce80);
  return;
}



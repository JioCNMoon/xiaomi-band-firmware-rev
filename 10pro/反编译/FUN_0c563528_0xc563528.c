// FUN_0c563528 @ 0xc563528  (thumb)

void FUN_0c563528(void)

{
  uint uVar1;
  uint auStack_1c [2];
  
  if (iRam2011ce78 == 0) {
    iRam2011ce78 = matchAll(0x21,0x2cbd8408);
  }
  if (cRam2011ce74 != '\0') {
    return;
  }
  cRam2011ce74 = 1;
  if (iRam2011ce80 == 0) {
    iRam2011ce80 = matchAll(0x21,0x2cbd8408);
    uVar1 = (uint)bRam2011ce7c;
    if (uVar1 == 3) goto LAB_0c56355c;
    if (uVar1 != 0) {
      if (iRam2011ce80 != 0) goto LAB_0c56359c;
      FUN_0c130d20(4,0x2cbd83ec,0x2cbd83d4,0x2cd37270);
    }
  }
  else {
    uVar1 = (uint)bRam2011ce7c;
    if (uVar1 == 3) goto LAB_0c56355c;
    if (uVar1 != 0) {
LAB_0c56359c:
      bRam2011ce7c = 0;
      auStack_1c[0] = uVar1;
      FUN_0c406ab0(iRam2011ce80,auStack_1c,1,3);
    }
  }
  bRam2011ce7c = 3;
  FUN_0c406a14(iRam2011ce80);
LAB_0c56355c:
  FUN_0c406a14(iRam2011ce78);
  return;
}



// FUN_0c563628 @ 0xc563628  (thumb)

void FUN_0c563628(int param_1,int param_2)

{
  uint uVar1;
  uint uStack_24;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb89e98,0x2cbd83d4,0x2cd37208);
    return;
  }
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbd841c,0x2cbd83d4,0x2cd37208);
    return;
  }
  if (iRam2011ce70 != 0) {
    FUN_0c406efc(0x2011ce70);
  }
  if (iRam2011ce80 == 0) {
    iRam2011ce80 = matchAll(0x21,0x2cbd8408);
    uVar1 = (uint)bRam2011ce7c;
    if (uVar1 == 5) goto LAB_0c56366e;
    if (uVar1 != 0) {
      if (iRam2011ce80 != 0) goto LAB_0c56369a;
      FUN_0c130d20(4,0x2cbd83ec,0x2cbd83d4,0x2cd37270);
    }
  }
  else {
    uVar1 = (uint)bRam2011ce7c;
    if (uVar1 == 5) goto LAB_0c56366e;
    if (uVar1 != 0) {
LAB_0c56369a:
      bRam2011ce7c = 0;
      uStack_24 = uVar1;
      FUN_0c406ab0(iRam2011ce80,&uStack_24,1,3);
    }
  }
  bRam2011ce7c = 5;
  FUN_0c406a14(iRam2011ce80);
LAB_0c56366e:
  uStack_24 = 5;
  iRam2011ce70 = FUN_0c406e08(0x21,0x2cbd8438,param_1,param_2,3,0x1a8,&uStack_24,1);
  return;
}



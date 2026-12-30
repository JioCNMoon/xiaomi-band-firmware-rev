// FUN_0c31c0c0 @ 0xc31c0c0  (thumb)

int FUN_0c31c0c0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fStack_44;
  float fStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar4 = FUN_0c67ddd8();
  _fusion_center_update_image((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x408f4000);
  fVar2 = (float)FUN_0c67e49c();
  uStack_3c = (uint)bRam20105148;
  fStack_44 = 0.0;
  fStack_40 = 0.0;
  if (uStack_3c == 0) {
    uStack_38 = uStack_3c;
    uStack_34 = uStack_3c;
    uStack_30 = uStack_3c;
    uStack_2c = uStack_3c;
    iVar3 = FUN_0c31adb0(0x2cb5f85c,&uStack_3c);
    if (iVar3 < 1) {
      FUN_0c130d20(3,0x2cb5f870);
      goto LAB_0c31c10c;
    }
    xcE(&uStack_3c,0x2cb7c554,&fStack_44,&fStack_40);
    fVar1 = fStack_40;
    fRam20105144 = fStack_40;
    fRam20105140 = fStack_44;
    bRam20105148 = 1;
    uVar4 = FUN_0c67ddfc();
    uVar5 = FUN_0c67ddfc(fVar1);
    FUN_0c130d20(1,0x2cb5f88c,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar5);
  }
  else {
    fStack_40 = fRam20105144;
    fStack_44 = fRam20105140;
  }
  if (fStack_44 != 0.0) {
    fVar2 = fStack_40 + fVar2 * fStack_44;
  }
LAB_0c31c10c:
  return (int)(fVar2 * 1000.0);
}



// FUN_0c44b2b0 @ 0xc44b2b0  (thumb)

void FUN_0c44b2b0(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r5;
  undefined1 *unaff_r7;
  int *piVar4;
  int aiStack_38 [2];
  undefined1 auStack_30 [16];
  int aiStack_20 [4];
  uint uStack_10;
  
  uVar3 = (int)unaff_r5 << 4;
  iVar2 = 0x11;
  uVar1 = uVar3;
  piVar4 = (int *)register0x00000054;
  if (param_2 == 0) {
    uVar1 = param_3 >> 0x11;
    piVar4 = aiStack_38;
    unaff_r7 = auStack_30;
    uStack_10 = uVar3;
    if ((iRam20110174 != 0) && (iRam20110168 != 0)) {
      func_0x0c4c8768(iRam20110174,unaff_r7);
      func_0x0c4c8768(iRam20110168,aiStack_20);
      iVar2 = func_0x0c4c8ac8(unaff_r7,aiStack_20,0);
      if ((iVar2 != 0) && (iRam20110168 != 0)) {
        func_0x0c4c9420(iRam20110168,0x1e0,uVar1);
        FUN_0c141fe0(4,aiStack_20);
        aiStack_38[0] = aiStack_20[0] - iRam201100e8;
        FUN_0c9e4368(0x11,aiStack_38[0],uRam201100f8,uRam201100fc);
      }
    }
    unaff_r5 = (int *)0x20110154;
    iVar2 = iRam20110160;
    param_4 = iRam20110154;
    if (iRam20110160 == 0) goto LAB_0c44b326;
  }
  if (param_4 != 0) {
    func_0x0c4c8768(iVar2,unaff_r7);
    func_0x0c4c8768(*unaff_r5,unaff_r7 + 0x10);
    iVar2 = func_0x0c4c8ac8(unaff_r7,unaff_r7 + 0x10,0);
    if (iVar2 != 0) {
      FUN_0c458340();
      if (*unaff_r5 != 0) {
        func_0x0c4c9420(*unaff_r5,0,uVar1);
        FUN_0c141fe0(4,unaff_r7 + 0x10);
        iVar2 = *(int *)(unaff_r7 + 0x10);
        *piVar4 = iVar2 - iRam201100e8;
        FUN_0c9e4368(0x23,iVar2 - iRam201100e8,uRam201100f8,uRam201100fc);
      }
    }
  }
LAB_0c44b326:
  if ((iRam2011014c != 0) && (iRam20110140 != 0)) {
    func_0x0c4c8768(iRam2011014c,unaff_r7);
    func_0x0c4c8768(iRam20110140,unaff_r7 + 0x10);
    iVar2 = func_0x0c4c8ac8(unaff_r7,unaff_r7 + 0x10,0);
    if ((iVar2 != 0) && (FUN_0c444be8(), iRam20110140 != 0)) {
      func_0x0c4c9508(iRam20110140,0x150,uVar1);
    }
  }
  if ((iRam20110138 != 0) && (iRam2011012c != 0)) {
    func_0x0c4c8768(iRam20110138,unaff_r7);
    func_0x0c4c8768(iRam2011012c,unaff_r7 + 0x10);
    iVar2 = func_0x0c4c8ac8(unaff_r7,unaff_r7 + 0x10,0);
    if ((iVar2 != 0) && (iRam2011012c != 0)) {
      func_0x0c4c9508(iRam2011012c,0,uVar1);
      return;
    }
  }
  return;
}



// FUN_0c3d47c8 @ 0xc3d47c8  (thumb)

void FUN_0c3d47c8(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint unaff_r4;
  uint unaff_r5;
  
  uVar1 = unaff_r4 - param_3;
  uVar2 = param_2;
  if (unaff_r4 - param_3 != 0 && param_3 <= (int)unaff_r4) {
    unaff_r4 = (uint)*(byte *)(iRam00000018 + 0xc);
    unaff_r5 = (uint)*(byte *)(iRam00000018 + 0xe);
    uVar2 = (uint)*(byte *)(iRam00000018 + 0xd);
    param_4 = (uint)*(byte *)(iRam00000018 + 0xf);
    uVar1 = param_2;
    uRam200d6c0c = unaff_r4;
    uRam200d6c10 = uVar2;
    uRam200d6c14 = unaff_r5;
    if (param_4 < 7) {
      if (unaff_r4 == 0) {
        param_4 = 6;
      }
    }
    else {
      param_4 = 6;
    }
  }
  uVar3 = *(ushort *)(uVar1 + 0x18) & 0xfff8;
  if (uVar3 != 0x2218) {
    if (uVar3 < 0x2219) {
      unaff_r5 = unaff_r4;
      if ((uVar3 != 0x2208) && (unaff_r5 = param_4, uVar3 != 0x2210)) {
        uRam200d6c18 = param_4;
        return;
      }
    }
    else {
      unaff_r5 = uVar2;
      if (uVar3 != 0x2220) {
        uRam200d6c18 = param_4;
        return;
      }
    }
  }
  uRam200d6c18 = param_4;
  FUN_0c3d469c(uVar1,unaff_r5,0);
  FUN_0c3d2d40();
  return;
}



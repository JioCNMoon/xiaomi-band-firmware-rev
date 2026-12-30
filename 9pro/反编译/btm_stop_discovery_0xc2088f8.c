// btm_stop_discovery @ 0xc2088f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void btm_stop_discovery(int param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  bVar1 = *(byte *)(param_1 + 8);
  if (bVar1 - 9 < 2) {
    iVar5 = *(int *)(*_gap_if_link_encryption_change_callback + 8);
    iVar3 = FUN_0c1bbcc8(iVar5);
    sVar2 = (short)iVar3 + (short)(iVar3 / 0x150) * -0x150;
    iVar3 = (int)sVar2;
    if (bVar1 == 9) {
      if (iVar3 == 0) {
        uRam200a2ff0 = (undefined1)sVar2;
        uVar4 = *(undefined4 *)(iVar5 + 0x4c);
        if (iRam200ca9c4 == 0) {
          iRam200ca9c4 = FUN_0c3bb6f4(uVar4,5);
          if (iRam200ca9c4 != 0) {
            FUN_0c06b0e8(3,0x2c68f3d2,0x2c6954ac,0x2c696898);
            iRam200ca794 = FUN_0c1deba0(uVar4);
            ingore_call_or_msg(iRam200ca794,iRam200ca9c4);
            FUN_0c1efff6(iRam200ca794);
            iVar3 = FUN_0c1c073c(uVar4,0);
            iRam200ca790 = iVar3;
            if ((iVar3 != 0) && (iVar5 = FUN_0c1ba6d8(), iVar5 != 0)) {
              FUN_0c1bba44(iVar3,1);
            }
          }
        }
      }
    }
    else if (iVar3 == 0) {
      uRam200a2ff0 = 1;
      if (iRam200ca9c4 != 0) {
        outline_width();
        iRam200ca9c4 = iVar3;
        FUN_0c06b0e8(3,0x2c6954af,0x2c6954ac,0x2c696898);
      }
      iVar3 = iRam200ca790;
      if ((iRam200ca790 != 0) && (iVar5 = FUN_0c1ba6d8(iRam200ca790), iVar5 != 0)) {
        FUN_0c1bbaba(iVar3,1);
      }
      iVar3 = iRam200ca794;
      iRam200ca790 = 0;
      if ((iRam200ca794 != 0) && (iVar5 = FUN_0c1ba6d8(iRam200ca794), iVar5 != 0)) {
        FUN_0c1c2784(iVar3);
      }
      iRam200ca794 = 0;
    }
  }
  return;
}



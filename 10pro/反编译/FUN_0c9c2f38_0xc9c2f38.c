// FUN_0c9c2f38 @ 0xc9c2f38  (thumb)

void FUN_0c9c2f38(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  undefined1 auStack_20 [20];
  
  if (param_1 >> 0xc == 1) {
    if ((param_1 & 0xfffffff8) != 0x1320) {
      FUN_0c9c1d0c(param_2);
      return;
    }
    iVar1 = FUN_0c141fe0(0,auStack_20);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2ccb1700,0x2cb8991c,0x2cdbcca4);
      return;
    }
    iVar2 = FUN_0c134990(auStack_20);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2ccb1a04,0x2cb8991c,0x2cdbcca4);
      return;
    }
    iVar1 = 0x200eb820;
    param_4 = (uint)*(byte *)(iVar2 + 4) + (uint)*(byte *)(iVar2 + 8) * 0x3c;
    if (fRam200eb820 == 0.0) goto LAB_0c9c3002;
    if (param_4 < uRam200eb824) goto LAB_0c9c3054;
    if (param_4 < uRam200eb826) goto LAB_0c9c305a;
    if (param_4 < uRam200eb828) goto LAB_0c9c3060;
    if (param_4 < uRam200eb82a) goto LAB_0c9c3066;
    if (param_4 < uRam200eb82c) goto LAB_0c9c306c;
    if (param_4 < uRam200eb82e) goto LAB_0c9c3072;
    if (param_4 < uRam200eb830) goto LAB_0c9c3078;
    if (uRam200eb832 <= param_4) {
      uRam2013fed0 = 0x41000000;
      if (uRam200eb834 <= param_4) {
        uRam2013fed0 = 0x41100000;
      }
      goto LAB_0c9c2fd0;
    }
  }
  else {
    FUN_0c124180(0x2ccb19a0,0x33e,0);
    iVar1 = extraout_r1;
LAB_0c9c3002:
    if (param_4 < *(ushort *)(iVar1 + 0x16)) {
LAB_0c9c3054:
      uRam2013fed0 = 0;
      goto LAB_0c9c2fd0;
    }
    if (param_4 < *(ushort *)(iVar1 + 0x18)) {
LAB_0c9c305a:
      uRam2013fed0 = 0x3f800000;
      goto LAB_0c9c2fd0;
    }
    if (param_4 < *(ushort *)(iVar1 + 0x1a)) {
LAB_0c9c3060:
      uRam2013fed0 = 0x40000000;
      goto LAB_0c9c2fd0;
    }
    if (param_4 < *(ushort *)(iVar1 + 0x1c)) {
LAB_0c9c3066:
      uRam2013fed0 = 0x40400000;
      goto LAB_0c9c2fd0;
    }
    if (param_4 < *(ushort *)(iVar1 + 0x1e)) {
LAB_0c9c306c:
      uRam2013fed0 = 0x40800000;
      goto LAB_0c9c2fd0;
    }
    if (param_4 < *(ushort *)(iVar1 + 0x20)) {
LAB_0c9c3072:
      uRam2013fed0 = 0x40a00000;
      goto LAB_0c9c2fd0;
    }
    if (param_4 < *(ushort *)(iVar1 + 0x22)) {
LAB_0c9c3078:
      uRam2013fed0 = 0x40c00000;
      goto LAB_0c9c2fd0;
    }
    if (*(ushort *)(iVar1 + 0x24) <= param_4) {
      uRam2013fed0 = 0x41100000;
      if (param_4 < *(ushort *)(iVar1 + 0x26)) {
        uRam2013fed0 = 0x41000000;
      }
      goto LAB_0c9c2fd0;
    }
  }
  uRam2013fed0 = 0x40e00000;
LAB_0c9c2fd0:
  FUN_0c9c1d0c(param_2,1);
  return;
}



// FUN_0c9c2e94 @ 0xc9c2e94  (thumb)

undefined4 FUN_0c9c2e94(uint param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  int extraout_r1_00;
  uint uVar5;
  int unaff_r4;
  int unaff_r6;
  undefined1 auStack_30 [20];
  
  uVar5 = param_1 >> 0xc;
  if (uVar5 == 1) {
    uVar5 = param_1 & 0xfff8;
    if ((param_1 & 0xfffffff8) != 0x1408) {
      if ((param_1 & 0xfffffff8) < 0x1409) {
        if (uVar5 == 0x1320) {
          puVar1 = (undefined4 *)FUN_0c9c4dec(0x31,&UNK_0ca82099,param_2);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *(undefined4 *)(param_2 + 0x10);
            puVar1[1] = (undefined4 *)(param_2 + 0x10);
            *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar1;
            *(undefined4 **)(param_2 + 0x10) = puVar1;
          }
          FUN_0c981584(0x30,0,1);
        }
      }
      else if (((uVar5 == 0x1420) || (uVar5 == 0x1438)) || (uVar5 == 0x1410)) goto LAB_0c9c2ef6;
      return 0;
    }
LAB_0c9c2ef6:
    puVar1 = (undefined4 *)FUN_0c9c4dec(0x3b,&UNK_0ca822f9,param_2);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *(undefined4 *)(param_2 + 0x10);
      puVar1[1] = (undefined4 *)(param_2 + 0x10);
      *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar1;
      *(undefined4 **)(param_2 + 0x10) = puVar1;
    }
    FUN_0c981584(0x3a,0,1);
    return 0;
  }
  FUN_0c124180(0x2ccb19a0,0x326,0);
  if ((uint)(unaff_r4 + unaff_r6) >> 0xc == 1) {
    if ((unaff_r4 + unaff_r6 & 0xfffffff8U) != 0x1320) {
      uVar2 = FUN_0c9c1d0c(extraout_r1);
      return uVar2;
    }
    iVar3 = FUN_0c141fe0(0,auStack_30,0xf9);
    if (iVar3 != 0) {
      uVar2 = FUN_0c130d20(3,0x2ccb1700,0x2cb8991c,0x2cdbcca4);
      return uVar2;
    }
    iVar4 = FUN_0c134990(auStack_30);
    if (iVar4 == 0) {
      uVar2 = FUN_0c130d20(3,0x2ccb1a04,0x2cb8991c,0x2cdbcca4);
      return uVar2;
    }
    iVar3 = 0x200eb820;
    uVar5 = (uint)*(byte *)(iVar4 + 4) + (uint)*(byte *)(iVar4 + 8) * 0x3c;
    if (fRam200eb820 == 0.0) goto LAB_0c9c3002;
    if (uVar5 < uRam200eb824) goto LAB_0c9c3054;
    if (uVar5 < uRam200eb826) goto LAB_0c9c305a;
    if (uVar5 < uRam200eb828) goto LAB_0c9c3060;
    if (uVar5 < uRam200eb82a) goto LAB_0c9c3066;
    if (uVar5 < uRam200eb82c) goto LAB_0c9c306c;
    if (uVar5 < uRam200eb82e) goto LAB_0c9c3072;
    if (uVar5 < uRam200eb830) goto LAB_0c9c3078;
    if (uRam200eb832 <= uVar5) {
      uRam2013fed0 = 0x41000000;
      if (uRam200eb834 <= uVar5) {
        uRam2013fed0 = 0x41100000;
      }
      goto LAB_0c9c2fd0;
    }
  }
  else {
    FUN_0c124180(0x2ccb19a0,0x33e,0);
    iVar3 = extraout_r1_00;
LAB_0c9c3002:
    if (uVar5 < *(ushort *)(iVar3 + 0x16)) {
LAB_0c9c3054:
      uRam2013fed0 = 0;
      goto LAB_0c9c2fd0;
    }
    if (uVar5 < *(ushort *)(iVar3 + 0x18)) {
LAB_0c9c305a:
      uRam2013fed0 = 0x3f800000;
      goto LAB_0c9c2fd0;
    }
    if (uVar5 < *(ushort *)(iVar3 + 0x1a)) {
LAB_0c9c3060:
      uRam2013fed0 = 0x40000000;
      goto LAB_0c9c2fd0;
    }
    if (uVar5 < *(ushort *)(iVar3 + 0x1c)) {
LAB_0c9c3066:
      uRam2013fed0 = 0x40400000;
      goto LAB_0c9c2fd0;
    }
    if (uVar5 < *(ushort *)(iVar3 + 0x1e)) {
LAB_0c9c306c:
      uRam2013fed0 = 0x40800000;
      goto LAB_0c9c2fd0;
    }
    if (uVar5 < *(ushort *)(iVar3 + 0x20)) {
LAB_0c9c3072:
      uRam2013fed0 = 0x40a00000;
      goto LAB_0c9c2fd0;
    }
    if (uVar5 < *(ushort *)(iVar3 + 0x22)) {
LAB_0c9c3078:
      uRam2013fed0 = 0x40c00000;
      goto LAB_0c9c2fd0;
    }
    if (*(ushort *)(iVar3 + 0x24) <= uVar5) {
      uRam2013fed0 = 0x41100000;
      if (uVar5 < *(ushort *)(iVar3 + 0x26)) {
        uRam2013fed0 = 0x41000000;
      }
      goto LAB_0c9c2fd0;
    }
  }
  uRam2013fed0 = 0x40e00000;
LAB_0c9c2fd0:
  uVar2 = FUN_0c9c1d0c(extraout_r1,1);
  return uVar2;
}



// FUN_0c171fa4 @ 0xc171fa4  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c171fe8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c171fa4(void)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int unaff_r6;
  uint *unaff_r7;
  undefined4 uVar12;
  undefined8 in_d0;
  longlong lVar13;
  
  do {
    unaff_r6 = unaff_r6 + 1;
    if ((int)unaff_r7[0x16] <= unaff_r6) {
      uVar7 = unaff_r7[8];
      uVar9 = unaff_r7[9];
      lVar6 = *(longlong *)(unaff_r7 + 8);
      uVar8 = FUN_0c486638();
      lVar13 = FUN_0c486004();
      iVar10 = 0;
      if (lVar13 != lVar6) {
        uVar8 = uVar9 & 0x7fffffff;
        if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)(uVar7 == 0)) {
          iVar10 = uVar9 + 0x8007fff4;
          uVar8 = uVar7;
        }
        else {
          uVar8 = 0;
          iVar10 = -0xc;
        }
      }
LAB_0c171e86:
      return CONCAT44(iVar10,uVar8);
    }
    unaff_r7[5] = unaff_r7[5] + 8;
    iVar10 = FUN_0c153df4();
    if (iVar10 != 0) {
      uVar8 = 0;
      iVar10 = 6;
      goto LAB_0c171e86;
    }
    puVar1 = unaff_r7 + 8;
    uVar8 = *puVar1;
    uVar7 = unaff_r7[9];
    uVar5 = *(undefined8 *)puVar1;
    uVar3 = *(undefined8 *)puVar1;
    iVar10 = hal_codec_set_dac_hbf_bypass_cnt(uVar8,uVar7,uVar8,uVar7);
    if (iVar10 == 0) {
      puVar1 = unaff_r7 + 6;
      uVar9 = *puVar1;
      uVar11 = unaff_r7[7];
      uVar4 = *(undefined8 *)puVar1;
      uVar2 = *(undefined8 *)puVar1;
      iVar10 = hal_codec_set_dac_hbf_bypass_cnt(uVar9,uVar11,uVar9,uVar11);
      if (iVar10 == 0) {
        uVar12 = (undefined4)((ulonglong)in_d0 >> 0x20);
        if (unaff_r7[0x18] == 0) {
          iVar10 = FUN_0c4865a8(uVar8,uVar7);
          if ((iVar10 == 0) || (iVar10 = FUN_0c4865a8(uVar9,uVar11), iVar10 == 0)) {
            in_d0 = FUN_0c4882c8((int)uVar5,uVar12,(int)uVar4);
          }
          else {
            *unaff_r7 = uVar8 | uVar9;
            unaff_r7[1] = uVar7 | uVar11;
            in_d0 = *(undefined8 *)unaff_r7;
          }
        }
        else {
          iVar10 = FUN_0c4865a8(uVar8,uVar7);
          if ((iVar10 == 0) || (iVar10 = FUN_0c4865a8(uVar9,uVar11), iVar10 == 0)) {
            in_d0 = FUN_0c488270((int)uVar3,uVar12,(int)uVar2);
          }
          else {
            unaff_r7[2] = uVar8 & uVar9;
            unaff_r7[3] = uVar7 & uVar11;
            in_d0 = *(undefined8 *)(unaff_r7 + 2);
          }
        }
        *(undefined8 *)(unaff_r7 + 8) = in_d0;
      }
      else {
        unaff_r7[8] = uVar9;
        unaff_r7[9] = uVar11;
      }
    }
  } while( true );
}



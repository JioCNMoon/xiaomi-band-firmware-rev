// FUN_0c484ffc @ 0xc484ffc  (thumb)

int FUN_0c484ffc(int *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  int iStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar2 = FUN_0c484b22(param_4,0);
  if (iVar2 == 0) {
    return -0xc;
  }
  uStack_44 = 3;
  puStack_40 = &uStack_3c;
  iStack_78 = 1;
  uStack_74 = 0;
  iStack_70 = 0;
  uStack_6c = 1;
  iStack_68 = 0;
  iStack_64 = 0;
  uStack_60 = 1;
  uStack_5c = 0;
  iStack_58 = 0;
  uStack_54 = 1;
  uStack_50 = 0;
  puStack_4c = (undefined4 *)0x0;
  uStack_48 = 1;
  iVar2 = FUN_0c484a36(param_3,param_4);
  if (iVar2 < 0) {
    if (((param_1 == (int *)0x0) || (iVar2 = FUN_0c4847dc(param_1,0), iVar2 == 0)) &&
       ((param_2 == (undefined4 *)0x0 || (iVar2 = FUN_0c484776(param_2,param_3), iVar2 == 0)))) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_0c484776(&iStack_78,param_3);
    if ((iVar2 == 0) && (iVar2 = FUN_0c484776(&uStack_6c,param_4), iVar2 == 0)) {
      uStack_6c = 1;
      iStack_78 = 1;
      iVar2 = FUN_0c48468a(&uStack_60,param_3[1] + 2);
      if ((iVar2 == 0) &&
         ((iVar2 = FUN_0c4847dc(&uStack_60,0), iVar2 == 0 &&
          (iVar2 = FUN_0c48468a(&uStack_54,param_3[1] + 2), iVar2 == 0)))) {
        uVar3 = codec_int_stream_start(&uStack_6c);
        if ((uVar3 & 0x1f) == 0x1f) {
          iVar10 = 0;
        }
        else {
          iVar10 = 0x1f - (uVar3 & 0x1f);
          iVar2 = FUN_0c48496c(&iStack_78,iVar10);
          if ((iVar2 != 0) || (iVar2 = FUN_0c48496c(&uStack_6c,iVar10), iVar2 != 0))
          goto LAB_0c48507e;
        }
        iVar1 = iStack_68;
        uVar3 = uStack_74;
        iVar5 = uStack_74 - iStack_68;
        iVar11 = iVar5 * 0x20;
        iVar2 = FUN_0c48496c(&uStack_6c,iVar11);
        if (iVar2 == 0) {
          iVar5 = iVar5 * 4;
          do {
            iVar2 = FUN_0c484a9e(&iStack_78,&uStack_6c);
            if (iVar2 < 0) {
              iVar5 = codec_int_stream_restore_chan_vol(&uStack_6c,iVar11);
              iVar2 = iVar5;
              if (iVar5 == 0) {
                uVar6 = iVar1 - 1;
                iVar11 = ((uVar3 + 0x3fffffff) - iVar1) * 4;
                goto LAB_0c4851b6;
              }
              break;
            }
            *(int *)(iStack_58 + iVar5) = *(int *)(iStack_58 + iVar5) + 1;
            iVar2 = FUN_0c484d00(&iStack_78,&iStack_78,&uStack_6c);
          } while (iVar2 == 0);
        }
      }
    }
  }
LAB_0c48507e:
  FUN_0c484664(&iStack_78);
  FUN_0c484664(&uStack_6c);
  FUN_0c484664(&uStack_60);
  FUN_0c484664(&uStack_54);
  lv_disp_is_invalidation_enabled(&uStack_3c,0xc);
  return iVar2;
LAB_0c4851b6:
  uVar3 = uVar3 - 1;
  if (uVar3 <= uVar6) goto code_r0x0c4851be;
  iVar2 = uVar3 * 4;
  uVar4 = *(uint *)(iStack_64 + uVar6 * 4);
  uVar12 = *(uint *)(iStack_70 + uVar3 * 4);
  piVar9 = (int *)(iStack_58 + iVar11);
  if ((uVar12 < uVar4) && (uVar4 != 0)) {
    uVar13 = FUN_0c486a24(*(undefined4 *)(iStack_70 + iVar2 + -4),uVar12);
    iVar7 = (int)uVar13;
    if ((int)((ulonglong)uVar13 >> 0x20) != 0) {
      iVar7 = -1;
    }
  }
  else {
    iVar7 = -1;
  }
  if (uVar3 == 1) {
    uVar4 = 0;
  }
  *piVar9 = iVar7;
  if (uVar3 != 1) {
    uVar4 = *(uint *)(iStack_70 + iVar2 + -8);
  }
  uStack_38 = *(undefined4 *)(iStack_70 + iVar2 + -4);
  uStack_34 = *(undefined4 *)(iStack_70 + iVar2);
  *piVar9 = *piVar9 + 1;
  uStack_3c = uVar4;
  do {
    *piVar9 = *piVar9 + -1;
    iVar2 = FUN_0c4847dc(&uStack_54,0);
    if (iVar2 != 0) goto LAB_0c48507e;
    if (uVar6 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(iStack_64 + (iVar1 + 0x3ffffffe) * 4);
    }
    *puStack_4c = uVar8;
    puStack_4c[1] = *(undefined4 *)(iStack_64 + uVar6 * 4);
    iVar2 = FUN_0c484e70(&uStack_54,&uStack_54,*piVar9);
    if (iVar2 != 0) goto LAB_0c48507e;
    iVar2 = FUN_0c484a9e(&uStack_54,&uStack_48);
  } while (0 < iVar2);
  iVar2 = FUN_0c484e70(&uStack_54,&uStack_6c,*piVar9);
  if (iVar2 != 0) goto LAB_0c48507e;
  iVar2 = FUN_0c48496c(&uStack_54,iVar11 << 3);
  if ((iVar2 != 0) || (iVar2 = FUN_0c484d00(&iStack_78,&iStack_78,&uStack_54), iVar2 != 0))
  goto LAB_0c48507e;
  iVar2 = FUN_0c484b22(&iStack_78);
  if (iVar2 < 0) {
    iVar2 = FUN_0c484776(&uStack_54,&uStack_6c);
    if (((iVar2 != 0) || (iVar2 = FUN_0c48496c(&uStack_54,iVar11 << 3), iVar2 != 0)) ||
       (iVar2 = FUN_0c484cf4(&iStack_78,&iStack_78,&uStack_54), iVar2 != 0)) goto LAB_0c48507e;
    *piVar9 = *piVar9 + -1;
  }
  iVar11 = iVar11 + -4;
  goto LAB_0c4851b6;
code_r0x0c4851be:
  if (param_1 != (int *)0x0) {
    iVar2 = FUN_0c484776(param_1,&uStack_60);
    if (iVar2 != 0) goto LAB_0c48507e;
    *param_1 = *param_4 * *param_3;
  }
  iVar2 = iVar5;
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = codec_int_stream_restore_chan_vol(&iStack_78,iVar10), iVar2 == 0)) {
    iStack_78 = *param_3;
    iVar2 = FUN_0c484776(param_2,&iStack_78);
    if ((iVar2 == 0) && (iVar10 = FUN_0c484b22(param_2), iVar2 = iVar5, iVar10 == 0)) {
      *param_2 = 1;
      iVar2 = 0;
    }
  }
  goto LAB_0c48507e;
}



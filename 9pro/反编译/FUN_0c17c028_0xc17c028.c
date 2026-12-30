// FUN_0c17c028 @ 0xc17c028  (thumb)

undefined8
FUN_0c17c028(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            int *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  int iStack_44;
  int iStack_3c;
  undefined8 uStack_38;
  
  iVar1 = FUN_0c17be18();
  if (iVar1 < 0) {
LAB_0c17c046:
    iVar1 = 0;
    uVar4 = 6;
    goto LAB_0c17c04a;
  }
  if (iVar1 == 0) goto LAB_0c17c200;
  if (param_7 == 1) {
    iVar10 = iVar1 + -1;
    iStack_3c = iVar10;
    if (param_5 < 2) goto LAB_0c17c06c;
    iVar9 = FUN_0c153df4(param_1,&uStack_38,param_6[2],param_6[3]);
    uVar11 = uStack_38._4_4_;
    uVar4 = (undefined4)uStack_38;
    uVar14 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
    if (iVar9 != 0) goto LAB_0c17c046;
    iVar9 = hal_codec_set_dac_hbf_bypass_cnt
                      ((undefined4)uStack_38,uStack_38._4_4_,(undefined4)uStack_38,uStack_38._4_4_);
    if (iVar9 != 0) {
      iStack_3c = 0;
LAB_0c17c06c:
      iVar9 = -1;
      iVar10 = -1;
      goto LAB_0c17c072;
    }
    iVar9 = FUN_0c4865e4(uVar4,uVar11,0,0);
    if (iVar9 != 0) {
      uVar13 = FUN_0c486004(iVar10);
      iVar10 = FUN_0c4865f8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar4,uVar11);
      if (iVar10 != 0) goto LAB_0c17c0e0;
      goto LAB_0c17c06c;
    }
    uVar14 = FUN_0c486004(iVar1);
    uVar14 = FUN_0c485d6c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar11);
    uStack_38 = uVar14;
    iVar10 = FUN_0c4865bc((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
    if (iVar10 == 0) {
LAB_0c17c0e0:
      iStack_3c = FUN_0c486638((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      goto LAB_0c17c06c;
    }
    goto LAB_0c17c10e;
  }
  iStack_3c = 0;
  if ((1 < param_5) &&
     (iVar10 = nuttx_audio_encode_close(param_1,&iStack_3c,param_6[2],param_6[3],iVar1,iVar1),
     iVar10 != 0)) goto LAB_0c17c046;
  iVar9 = 1;
  iVar10 = iVar1;
LAB_0c17c072:
  if (*(char *)(*(int *)(*(int *)(*(int *)(param_3 + 0x28) + 0xc) + 0x28) + 4) != '\0') {
    if (param_7 != -1) goto LAB_0c17c10e;
    if (param_6[1] == 3) goto LAB_0c17c090;
    goto LAB_0c17c2ae;
  }
  iVar7 = *param_6;
  iVar5 = param_6[1];
  if (iVar5 + 0xbU < 0x12) {
    if (iVar5 != 0) {
      if (iVar5 != 7) goto LAB_0c17c200;
      goto LAB_0c17c178;
    }
    lVar15 = (longlong)iVar7;
    uVar14 = FUN_0c486004(iVar7);
    iVar2 = 1;
    uStack_38 = uVar14;
  }
  else {
LAB_0c17c178:
    iVar5 = iVar5 + 0x7ff8000c;
    lVar15 = FUN_0c486aa4(iVar7,iVar5);
    uVar14 = FUN_0c48607c();
    iVar2 = FUN_0c4865a8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),iVar7,iVar5);
    uStack_38 = CONCAT44(iVar5,iVar7);
    if (iVar2 != 0) {
      iVar2 = 1;
      uStack_38 = CONCAT44(iVar5,iVar7);
    }
  }
  iStack_44 = (int)((ulonglong)lVar15 >> 0x20);
  uVar8 = (uint)lVar15;
  uVar11 = (undefined4)((ulonglong)uStack_38 >> 0x20);
  uVar4 = (undefined4)uStack_38;
  switch(*(undefined2 *)(param_3 + 6)) {
  case 0x15:
  case 0x17:
    if (iVar2 != 0) {
      bVar12 = iStack_44 == 0 && uVar8 == (uVar8 & 0xff);
LAB_0c17c1b6:
      if (bVar12) {
        iVar5 = *(int *)(param_3 + 0x2c);
        if (iVar9 == 1) {
          iVar1 = func_0x0c434920(iStack_3c + iVar5,uVar8 & 0xffff,iVar1 - iStack_3c);
          if (iVar1 == 0) break;
          iVar1 = iVar1 - iVar5;
        }
        else {
          do {
            iVar1 = iStack_3c;
            if (iVar10 == iVar1) goto LAB_0c17c200;
            iStack_3c = iVar1 + -1;
          } while ((uint)*(byte *)(iVar5 + iVar1) != (uVar8 & 0xffff));
        }
        goto LAB_0c17c1d4;
      }
    }
    break;
  case 0x16:
    if (iVar2 != 0) {
      bVar12 = (int)(uVar8 << 0x18) >> 0x1f == iStack_44;
      if (bVar12) {
        bVar12 = (int)(char)lVar15 == uVar8;
      }
      goto LAB_0c17c1b6;
    }
    break;
  case 0x18:
    if (iVar2 != 0) {
      bVar12 = (int)(uVar8 << 0x10) >> 0x1f == iStack_44;
      if (bVar12) {
        bVar12 = (int)(short)lVar15 == uVar8;
      }
LAB_0c17c21a:
      if (bVar12) {
        do {
          iVar1 = iStack_3c;
          if (iVar10 == iVar1) goto LAB_0c17c200;
          iStack_3c = iVar1 + iVar9;
        } while ((uint)*(ushort *)(iVar9 * -2 + *(int *)(param_3 + 0x2c) + (iVar1 + iVar9) * 2) !=
                 (uVar8 & 0xffff));
        goto LAB_0c17c1d4;
      }
    }
    break;
  case 0x19:
    if (iVar2 != 0) {
      bVar12 = iStack_44 == 0 && uVar8 == (uVar8 & 0xffff);
      goto LAB_0c17c21a;
    }
    break;
  case 0x1a:
    if ((iVar2 != 0) && (iStack_44 == (int)uVar8 >> 0x1f)) {
LAB_0c17c25a:
      do {
        iVar1 = iStack_3c;
        if (iVar10 == iVar1) goto LAB_0c17c200;
        iStack_3c = iVar1 + iVar9;
      } while (*(uint *)(iVar9 * -4 + *(int *)(param_3 + 0x2c) + (iVar1 + iVar9) * 4) != uVar8);
      goto LAB_0c17c1d4;
    }
    break;
  case 0x1b:
    if ((iVar2 != 0) && (iStack_44 == 0)) goto LAB_0c17c25a;
    break;
  case 0x1c:
    iVar1 = hal_codec_set_dac_hbf_bypass_cnt(uVar4,uVar11,uVar4,uVar11);
    if (iVar1 == 0) {
      fVar3 = (float)FUN_0c4866c8(uVar4,uVar11);
      uVar14 = FUN_0c486028();
      iVar1 = FUN_0c4865a8((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar4,uVar11);
      if (iVar1 == 0) break;
      do {
        iVar1 = iStack_3c;
        if (iVar10 == iVar1) goto LAB_0c17c200;
        iStack_3c = iVar1 + iVar9;
      } while (*(float *)(iVar9 * -4 + (iVar1 + iVar9) * 4 + *(int *)(param_3 + 0x2c)) != fVar3);
      goto LAB_0c17c1d4;
    }
    if (param_7 != -1) goto LAB_0c17c10e;
    do {
      iVar1 = iStack_3c;
      if (iVar10 == iVar1) goto LAB_0c17c2ae;
      iStack_3c = iVar1 + iVar9;
    } while (!NAN(*(float *)(iVar9 * -4 + (iVar1 + iVar9) * 4 + *(int *)(param_3 + 0x2c))));
    goto LAB_0c17c2c8;
  case 0x1d:
    iVar5 = *(int *)(param_3 + 0x2c);
    iVar1 = hal_codec_set_dac_hbf_bypass_cnt(uVar4,uVar11,uVar4,uVar11);
    if (iVar1 != 0) {
      if (param_7 == -1) {
        iVar7 = iStack_3c;
        do {
          iVar1 = iVar7;
          if (iVar10 == iVar1) goto LAB_0c17c2ae;
          puVar6 = (undefined4 *)(iVar9 * -8 + (iVar1 + iVar9) * 8 + iVar5);
          iVar2 = hal_codec_set_dac_hbf_bypass_cnt(*puVar6,puVar6[1]);
          iVar7 = iVar1 + iVar9;
        } while (iVar2 == 0);
        goto LAB_0c17c2c8;
      }
      goto LAB_0c17c10e;
    }
    iVar7 = iStack_3c;
    do {
      iVar1 = iVar7;
      if (iVar10 == iVar1) goto LAB_0c17c200;
      puVar6 = (undefined4 *)(iVar9 * -8 + (iVar1 + iVar9) * 8 + iVar5);
      iVar2 = FUN_0c4865a8(*puVar6,puVar6[1],uVar4,uVar11);
      iVar7 = iVar1 + iVar9;
    } while (iVar2 == 0);
    goto LAB_0c17c1d4;
  default:
    iVar1 = -1;
LAB_0c17c1d4:
    if (param_7 == -1) {
LAB_0c17c2c8:
      if (iVar1 < 0) goto LAB_0c17c2ae;
LAB_0c17c090:
      iVar1 = 1;
      goto LAB_0c17c092;
    }
    goto LAB_0c17c1da;
  }
LAB_0c17c200:
  if (param_7 == -1) {
LAB_0c17c2ae:
    iVar1 = 0;
LAB_0c17c092:
    uVar4 = 1;
  }
  else {
LAB_0c17c10e:
    iVar1 = -1;
LAB_0c17c1da:
    uVar4 = 0;
  }
LAB_0c17c04a:
  return CONCAT44(uVar4,iVar1);
}



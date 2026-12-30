// FUN_0c5f8c1a @ 0xc5f8c1a  (thumb)

void FUN_0c5f8c1a(int param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int unaff_r4;
  uint uVar7;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r8;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int in_r12;
  undefined1 in_lr;
  
  *param_2 = in_lr;
  param_2[1] = (char)(unaff_r6 >> 0x18);
  param_2[2] = (char)(unaff_r6 >> 0x10);
  param_2[4] = (char)unaff_r6;
  param_2[3] = (char)(unaff_r6 >> 8);
  if (unaff_r6 == 0) {
LAB_0c5f8ce6:
    unaff_r5[2] = param_4;
    unaff_r5[3] = unaff_r4;
    if ((int)((unaff_r4 - in_r12) - (uint)(param_4 < param_3)) < 0 !=
        (SBORROW4(unaff_r4,in_r12) != SBORROW4(unaff_r4 - in_r12,(uint)(param_4 < param_3)))) {
      return;
    }
LAB_0c5f8ba6:
    if (2 < *unaff_r5) {
      FUN_0c0f9e48();
      param_3 = unaff_r5[4];
      in_r12 = unaff_r5[5];
    }
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    *unaff_r5 = -1;
    if (param_3 == 0 && in_r12 == 0) {
      if ((cRam201253cc != '\0') && (iVar9 = FUN_0c6531b4(0x2cc00c1c,0x14), iVar9 != 0)) {
        FUN_0c130d20(3,0x2cc00674,0x14);
      }
      FUN_0c130d20(6,0x2cc00d18);
    }
    if (*unaff_r8 != 0) {
      aod_alarm_cb();
      *unaff_r8 = 0;
    }
    FUN_0c130d20(6,0x2cc00d2c);
    return;
  }
  uVar7 = 0;
  iVar9 = 5;
  uVar8 = 0;
FUN_0c5f8c48:
  uVar5 = unaff_r6 - uVar7;
  if ((uint)(unaff_r5[7] - iVar9) <= unaff_r6 - uVar7) {
    uVar5 = unaff_r5[7] - iVar9;
  }
  iVar2 = FUN_0c11129c(param_1,param_2 + iVar9,uVar5);
  cVar1 = cRam201253cc;
  if (iVar2 < 1) {
    FUN_0c130d20(6,0x2cc00cfc);
    param_3 = unaff_r5[4];
    in_r12 = unaff_r5[5];
    unaff_r5[2] = uVar7 + param_3;
    unaff_r5[3] = in_r12 + (uint)CARRY4(uVar7,param_3);
    goto LAB_0c5f8ba6;
  }
  iVar3 = *unaff_r8;
  pbVar10 = (byte *)(iVar9 + iVar2);
  pbVar4 = (byte *)(iVar9 + -1 + iVar3);
  do {
    pbVar6 = pbVar4 + (2 - iVar3);
    uVar8 = uVar8 + pbVar4[1];
    pbVar4 = pbVar4 + 1;
  } while (pbVar6 < pbVar10);
  uVar7 = uVar7 + iVar2;
  if (uVar7 < unaff_r6) {
    if (cRam201253cc != '\0') goto LAB_0c5f8c94;
    FUN_0c135d0c(20000);
  }
  else {
    *(uint *)(pbVar10 + iVar3) =
         uVar8 * 0x1000000 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
         uVar8 >> 0x18;
    pbVar10 = pbVar10 + 4;
    if (cVar1 == '\0') {
      FUN_0c135d0c(20000);
LAB_0c5f8cd8:
      param_3 = unaff_r5[4];
      in_r12 = unaff_r5[5];
      param_4 = uVar7 + unaff_r5[2];
      unaff_r4 = unaff_r5[3] + (uint)CARRY4(uVar7,unaff_r5[2]);
      goto LAB_0c5f8ce6;
    }
LAB_0c5f8c94:
    iVar9 = FUN_0c6531b4(iVar3,(uint)pbVar10 & 0xffff);
    if (iVar9 != 0) {
      FUN_0c130d20(3,0x2cc00674,pbVar10);
    }
    FUN_0c135d0c(20000);
    if (unaff_r6 <= uVar7) goto LAB_0c5f8cd8;
  }
  iVar9 = 0;
  param_1 = *unaff_r5;
  param_2 = (undefined1 *)*unaff_r8;
  goto FUN_0c5f8c48;
}



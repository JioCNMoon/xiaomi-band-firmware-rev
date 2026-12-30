// FUN_0c1af736 @ 0xc1af736  (thumb)

void FUN_0c1af736(byte *param_1,byte *param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  uint unaff_r4;
  int iVar3;
  uint unaff_r5;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *unaff_r7;
  byte bVar8;
  int iVar9;
  uint unaff_r10;
  int unaff_r11;
  uint in_r12;
  byte bVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
code_r0x0c1af736:
  if (((unaff_r5 - 0x15 < 0x9d) && ((int)param_4 < (int)unaff_r5)) && ((int)in_r12 < (int)unaff_r5))
  {
    uVar6 = unaff_r5 * in_r12 + param_4;
    if (-1 < ((int)(uint)param_1[((int)uVar6 >> 3) + 1] >> (uVar6 & 7)) << 0x1f) goto LAB_0c1af6b8;
    uVar6 = unaff_r7[1];
LAB_0c1af696:
    param_4 = param_4 + 1;
    unaff_r4 = unaff_r4 + 1;
    param_3 = param_3 + in_r12;
    if (unaff_r10 != param_4) goto LAB_0c1af5a4;
LAB_0c1af6a2:
    unaff_r4 = in_r12 + 1;
    if (unaff_r4 == param_4) {
      return;
    }
LAB_0c1af59c:
    param_3 = 0;
    param_4 = 0;
    unaff_r5 = (uint)*param_1;
    in_r12 = unaff_r4;
LAB_0c1af5a4:
    if (((0x9c < unaff_r5 - 0x15) || ((int)unaff_r5 <= (int)param_4)) ||
       ((int)unaff_r5 <= (int)in_r12)) goto LAB_0c1afac6;
    uVar5 = in_r12 * unaff_r5 + param_4;
    if (((int)(uint)param_1[((int)uVar5 >> 3) + 1] >> (uVar5 & 7)) << 0x1f < 0) goto LAB_0c1af696;
    uVar5 = param_4;
    switch(uVar6) {
    case 0:
      *unaff_r7 = in_r12 & 1 ^ 1;
      unaff_r7[1] = param_3;
      do {
        uVar4 = unaff_r4;
        uVar5 = param_4;
        uVar7 = (uint)*param_2;
        if (((0x9c < uVar7 - 0x15) || ((int)uVar7 <= (int)uVar5)) || ((int)uVar7 <= (int)in_r12))
        goto LAB_0c1afac6;
        uVar7 = uVar7 * in_r12 + uVar5;
        iVar3 = ((int)uVar7 >> 3) + 1;
        bVar10 = param_2[iVar3];
        uVar7 = uVar7 & 7;
        bVar8 = (byte)(unaff_r11 << uVar7);
        bVar11 = *unaff_r7 == ((int)(uint)bVar10 >> uVar7 & 1U);
        param_3 = unaff_r7[1];
        if (bVar11) {
          bVar8 = bVar10 & ~bVar8;
        }
        else {
          bVar10 = bVar10 | bVar8;
        }
        param_4 = uVar5 + 1;
        if (bVar11) {
          param_2[iVar3] = bVar8;
        }
        else {
          param_2[iVar3] = bVar10;
        }
        param_3 = param_3 + in_r12;
        unaff_r7[1] = param_3;
        if (unaff_r10 == param_4) goto LAB_0c1af6a2;
        unaff_r5 = (uint)*param_1;
        if (((0x9c < unaff_r5 - 0x15) || ((int)unaff_r5 <= (int)param_4)) ||
           ((int)unaff_r5 <= (int)in_r12)) goto LAB_0c1afac6;
        uVar7 = unaff_r5 * in_r12 + param_4;
        unaff_r4 = uVar4 + 1;
      } while (-1 < ((int)(uint)param_1[((int)uVar7 >> 3) + 1] >> (uVar7 & 7)) << 0x1f);
      goto joined_r0x0c1af822;
    case 1:
      unaff_r7[1] = uVar6;
      goto code_r0x0c1af984;
    case 2:
      unaff_r7[1] = uVar6;
      goto code_r0x0c1af82c;
    case 3:
      *unaff_r7 = uVar6;
      unaff_r7[1] = (int)in_r12 >> 1;
      do {
        uVar4 = unaff_r4;
        uVar5 = param_4;
        uVar6 = (uint)*param_2;
        if (((0x9c < uVar6 - 0x15) || ((int)uVar6 <= (int)uVar5)) || ((int)uVar6 <= (int)in_r12))
        goto LAB_0c1afac6;
        uVar6 = uVar6 * in_r12 + uVar5;
        iVar3 = ((int)uVar6 >> 3) + 1;
        bVar10 = param_2[iVar3];
        uVar6 = uVar6 & 7;
        bVar8 = (byte)(unaff_r11 << uVar6);
        bVar11 = (~(unaff_r7[1] + uVar5 / 3) & 1) == ((int)(uint)bVar10 >> uVar6 & 1U);
        if (bVar11) {
          bVar8 = bVar10 & ~bVar8;
        }
        else {
          bVar10 = bVar10 | bVar8;
        }
        param_4 = uVar5 + 1;
        if (bVar11) {
          param_2[iVar3] = bVar8;
        }
        else {
          param_2[iVar3] = bVar10;
        }
        param_3 = param_3 + in_r12;
        if (unaff_r10 == param_4) {
          unaff_r4 = in_r12 + 1;
          uVar6 = *unaff_r7;
          if (unaff_r4 == param_4) {
            return;
          }
          goto LAB_0c1af59c;
        }
        unaff_r5 = (uint)*param_1;
        if (((0x9c < unaff_r5 - 0x15) || ((int)unaff_r5 <= (int)param_4)) ||
           ((int)unaff_r5 <= (int)in_r12)) goto LAB_0c1afac6;
        uVar6 = unaff_r5 * in_r12 + param_4;
        unaff_r4 = uVar4 + 1;
      } while (-1 < ((int)(uint)param_1[((int)uVar6 >> 3) + 1] >> (uVar6 & 7)) << 0x1f);
      uVar6 = *unaff_r7;
joined_r0x0c1af822:
      param_4 = uVar5 + 2;
      param_3 = param_3 + in_r12;
      unaff_r4 = uVar4 + 2;
      if (unaff_r10 == param_4) goto LAB_0c1af6a2;
      goto LAB_0c1af5a4;
    case 4:
      unaff_r7[1] = uVar6;
LAB_0c1af6b8:
      uVar6 = (uint)*param_2;
      if (((0x9c < uVar6 - 0x15) || ((int)uVar6 <= (int)param_4)) || ((int)uVar6 <= (int)in_r12))
      goto LAB_0c1afac6;
      uVar6 = uVar6 * in_r12 + param_4;
      iVar3 = ((int)uVar6 >> 3) + 1;
      bVar10 = param_2[iVar3];
      uVar6 = uVar6 & 7;
      bVar8 = (byte)(unaff_r11 << uVar6);
      bVar11 = (uint)((param_3 & 1) +
                      (param_3 -
                      (((uint)((ulonglong)param_3 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + param_3 / 3)
                      ) == 0) == ((int)(uint)bVar10 >> uVar6 & 1U);
      if (bVar11) {
        bVar8 = bVar10 & ~bVar8;
      }
      else {
        bVar10 = bVar10 | bVar8;
      }
      param_4 = param_4 + 1;
      if (bVar11) {
        param_2[iVar3] = bVar8;
      }
      else {
        param_2[iVar3] = bVar10;
      }
      unaff_r4 = unaff_r4 + 1;
      param_3 = param_3 + in_r12;
      if (unaff_r10 == param_4) goto LAB_0c1afa20;
      unaff_r5 = (uint)*param_1;
      break;
    case 5:
      unaff_r7[1] = uVar6;
      goto code_r0x0c1af5ee;
    default:
      goto LAB_0c1afaae;
    }
    goto code_r0x0c1af736;
  }
  goto LAB_0c1afac6;
LAB_0c1afaae:
  uVar4 = (uint)*param_2;
  *unaff_r7 = ~unaff_r4 & 1;
  if (((0x9c < uVar4 - 0x15) || ((int)uVar4 <= (int)uVar5)) || ((int)uVar4 <= (int)in_r12))
  goto LAB_0c1afac6;
  uVar4 = in_r12 * uVar4 + uVar5;
  uVar7 = ((int)uVar4 >> 3) + 1;
  bVar10 = param_2[uVar7];
  unaff_r7[1] = uVar7;
  uVar4 = uVar4 & 7;
  bVar8 = (byte)(1 << uVar4);
  if (((int)(uint)bVar10 >> uVar4 & 1U) == *unaff_r7) {
    param_2[unaff_r7[1]] = bVar10 & ~bVar8;
  }
  else {
    param_2[unaff_r7[1]] = bVar10 | bVar8;
  }
  param_4 = uVar5 + 1;
  if (param_4 == unaff_r10) goto LAB_0c1af6a2;
  unaff_r4 = unaff_r4 + 1;
  param_4 = uVar5 + 1;
  param_3 = param_3 + in_r12;
  unaff_r5 = (uint)*param_1;
  if (((0x9c < unaff_r5 - 0x15) || ((int)unaff_r5 <= (int)param_4)) ||
     ((int)unaff_r5 <= (int)in_r12)) goto LAB_0c1afac6;
  uVar4 = unaff_r5 * in_r12 + param_4;
  uVar5 = param_4;
  if (((int)(uint)param_1[((int)uVar4 >> 3) + 1] >> (uVar4 & 7)) << 0x1f < 0) goto LAB_0c1af696;
  goto LAB_0c1afaae;
code_r0x0c1af5ee:
  uVar6 = (uint)*param_2;
  if (((0x9c < uVar6 - 0x15) || ((int)uVar6 <= (int)param_4)) || ((int)uVar6 <= (int)in_r12))
  goto LAB_0c1afac6;
  uVar6 = uVar6 * in_r12 + param_4;
  iVar3 = ((int)uVar6 >> 3) + 1;
  bVar10 = param_2[iVar3];
  uVar6 = uVar6 & 7;
  bVar8 = (byte)(unaff_r11 << uVar6);
  bVar11 = (~-(param_3 / 3) & 1) == ((int)(uint)bVar10 >> uVar6 & 1U);
  if (bVar11) {
    bVar8 = bVar10 & ~bVar8;
  }
  else {
    bVar10 = bVar10 | bVar8;
  }
  param_4 = param_4 + 1;
  if (bVar11) {
    param_2[iVar3] = bVar8;
  }
  else {
    param_2[iVar3] = bVar10;
  }
  unaff_r4 = unaff_r4 + 1;
  param_3 = param_3 + in_r12;
  if (unaff_r10 == param_4) goto LAB_0c1afa20;
  unaff_r5 = (uint)*param_1;
  if (((0x9c < unaff_r5 - 0x15) || ((int)unaff_r5 <= (int)param_4)) ||
     ((int)unaff_r5 <= (int)in_r12)) goto LAB_0c1afac6;
  uVar6 = unaff_r5 * in_r12 + param_4;
  if (((int)(uint)param_1[((int)uVar6 >> 3) + 1] >> (uVar6 & 7)) << 0x1f < 0) {
    uVar6 = unaff_r7[1];
    goto LAB_0c1af696;
  }
  goto code_r0x0c1af5ee;
code_r0x0c1af82c:
  uVar6 = (uint)*param_2;
  if (((0x9c < uVar6 - 0x15) || ((int)uVar6 <= (int)param_4)) || ((int)uVar6 <= (int)in_r12))
  goto LAB_0c1afac6;
  uVar6 = uVar6 * in_r12 + param_4;
  iVar3 = ((int)uVar6 >> 3) + 1;
  bVar10 = param_2[iVar3];
  uVar6 = uVar6 & 7;
  bVar8 = (byte)(unaff_r11 << uVar6);
  bVar11 = (uint)(unaff_r4 * -0x55555555 < 0x55555556) == ((int)(uint)bVar10 >> uVar6 & 1U);
  if (bVar11) {
    bVar8 = bVar10 & ~bVar8;
  }
  else {
    bVar10 = bVar10 | bVar8;
  }
  param_4 = param_4 + 1;
  if (bVar11) {
    param_2[iVar3] = bVar8;
  }
  else {
    param_2[iVar3] = bVar10;
  }
  unaff_r4 = unaff_r4 + 1;
  param_3 = param_3 + in_r12;
  if (unaff_r10 == param_4) goto LAB_0c1afa20;
  unaff_r5 = (uint)*param_1;
  if (((0x9c < unaff_r5 - 0x15) || ((int)unaff_r5 <= (int)param_4)) ||
     ((int)unaff_r5 <= (int)in_r12)) goto LAB_0c1afac6;
  uVar6 = unaff_r5 * in_r12 + param_4;
  if (((int)(uint)param_1[((int)uVar6 >> 3) + 1] >> (uVar6 & 7)) << 0x1f < 0) {
    uVar6 = unaff_r7[1];
    goto LAB_0c1af696;
  }
  goto code_r0x0c1af82c;
code_r0x0c1af984:
  uVar6 = (uint)*param_2;
  if (((0x9c < uVar6 - 0x15) || ((int)uVar6 <= (int)param_4)) || ((int)uVar6 <= (int)in_r12))
  goto LAB_0c1afac6;
  uVar6 = uVar6 * in_r12 + param_4;
  iVar3 = ((int)uVar6 >> 3) + 1;
  bVar10 = param_2[iVar3];
  uVar6 = uVar6 & 7;
  bVar8 = (byte)(unaff_r11 << uVar6);
  bVar11 = (uint)(param_4 * -0x55555555 < 0x55555556) == ((int)(uint)bVar10 >> uVar6 & 1U);
  if (bVar11) {
    bVar8 = bVar10 & ~bVar8;
  }
  else {
    bVar10 = bVar10 | bVar8;
  }
  param_4 = param_4 + 1;
  if (bVar11) {
    param_2[iVar3] = bVar8;
  }
  else {
    param_2[iVar3] = bVar10;
  }
  unaff_r4 = unaff_r4 + 1;
  param_3 = param_3 + in_r12;
  if (unaff_r10 == param_4) goto LAB_0c1afa20;
  unaff_r5 = (uint)*param_1;
  if (((0x9c < unaff_r5 - 0x15) || ((int)unaff_r5 <= (int)param_4)) ||
     ((int)unaff_r5 <= (int)in_r12)) goto LAB_0c1afac6;
  uVar6 = unaff_r5 * in_r12 + param_4;
  if (((int)(uint)param_1[((int)uVar6 >> 3) + 1] >> (uVar6 & 7)) << 0x1f < 0) {
    uVar6 = unaff_r7[1];
    goto LAB_0c1af696;
  }
  goto code_r0x0c1af984;
LAB_0c1afa20:
  unaff_r4 = in_r12 + 1;
  uVar6 = unaff_r7[1];
  if (unaff_r4 == param_4) {
    return;
  }
  goto LAB_0c1af59c;
LAB_0c1afac6:
  uStack00000000 = 0x2cb348d4;
  uStack00000004 = 0x2cb38fc4;
  func_0x0c4c88b8(3,0x2cb38d10,0x325,0x2cce5450);
  uVar12 = func_0x0c4c8438();
  pbVar1 = (byte *)((ulonglong)uVar12 >> 0x20);
  iVar3 = 0;
  do {
    uVar6 = 0;
    iVar2 = 0;
    do {
      uVar5 = (uint)*(byte *)uVar12;
      if (((0x9c < uVar5 - 0x15) || ((int)uVar5 <= iVar2)) || ((int)uVar5 <= iVar3))
      goto LAB_0c1afac6;
      uVar5 = uVar5 * iVar3 + iVar2;
      if (-1 < ((int)(uint)((byte *)uVar12)[((int)uVar5 >> 3) + 1] >> (uVar5 & 7)) << 0x1f) {
        uVar5 = (uint)*pbVar1;
        if (((0x9c < uVar5 - 0x15) || ((int)uVar5 <= iVar2)) || ((int)uVar5 <= iVar3))
        goto LAB_0c1afac6;
        uVar5 = uVar5 * iVar3 + iVar2;
        iVar9 = ((int)uVar5 >> 3) + 1;
        bVar10 = pbVar1[iVar9];
        uVar5 = uVar5 & 7;
        bVar8 = (byte)(1 << uVar5);
        if ((~(iVar2 + iVar3 + (uVar6 - uVar6 / 3)) & 1) == ((int)(uint)bVar10 >> uVar5 & 1U)) {
          pbVar1[iVar9] = bVar10 & ~bVar8;
        }
        else {
          pbVar1[iVar9] = bVar10 | bVar8;
        }
      }
      iVar2 = iVar2 + 1;
      uVar6 = uVar6 + iVar3;
    } while (iVar2 != 0x2cb38fc4);
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x2cb38fc4) {
      return;
    }
  } while( true );
}



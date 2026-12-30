// FUN_0c1afd54 @ 0xc1afd54  (thumb)

void FUN_0c1afd54(uint param_1,uint param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  int iVar5;
  int unaff_r8;
  int unaff_r9;
  byte bVar6;
  uint unaff_r10;
  uint in_r12;
  int iVar7;
  int in_lr;
  bool bVar8;
  undefined4 uStack00000000;
  int iStack00000004;
  
  do {
    if ((((int)unaff_r10 >> (param_4 & 7) & 1U) == 0) && ((int)in_r12 < (int)param_1)) {
      uVar3 = 1 << (param_4 & 7);
      bVar8 = ((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) != 0;
      if (bVar8) {
        unaff_r10 = unaff_r10 | uVar3;
      }
      bVar6 = (byte)unaff_r10;
      if (!bVar8) {
        bVar6 = bVar6 & ~(byte)uVar3;
      }
      param_3[unaff_r9] = bVar6;
      param_2 = (uint)*param_3;
      in_r12 = in_r12 + 1;
      if (param_2 - 0x15 < 0x9d) goto LAB_0c1afd00;
    }
    else {
LAB_0c1afd00:
      if ((unaff_r8 < (int)param_2) && (unaff_r6 < (int)param_2)) {
        uVar3 = unaff_r6 * param_2 + unaff_r8;
        iVar7 = ((int)uVar3 >> 3) + 1;
        bVar6 = param_3[iVar7];
        uVar3 = uVar3 & 7;
        if ((-1 < ((int)(uint)bVar6 >> uVar3) << 0x1f) && ((int)in_r12 < (int)param_1)) {
          bVar1 = (byte)(1 << uVar3);
          if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
            bVar6 = bVar6 & ~bVar1;
          }
          else {
            bVar6 = bVar6 | bVar1;
          }
          param_3[iVar7] = bVar6;
          in_r12 = in_r12 + 1;
        }
        unaff_r6 = unaff_r6 + 1;
        iVar7 = in_lr;
        if (unaff_r4 == unaff_r6) goto LAB_0c1afcdc;
        param_2 = (uint)*param_3;
        uVar3 = param_2 - 0x15;
        goto LAB_0c1afd34;
      }
    }
LAB_0c1afcc2:
    param_3 = (byte *)0x325;
    unaff_r5 = 0x2cb38fc4;
    uVar2 = 0x2cce5450;
LAB_0c1afcce:
    unaff_r4 = 0x2cb348d4;
    uStack00000000 = 0x2cb348d4;
    iStack00000004 = unaff_r5;
    func_0x0c4c88b8(3,0x2cb38d10,param_3,uVar2);
    iVar7 = 0xc1afcdd;
    param_1 = func_0x0c4c8438();
LAB_0c1afcdc:
    while( true ) {
      in_lr = iVar7 + -2;
      if (in_lr < 1) goto LAB_0c1afe16;
      param_2 = (uint)*param_3;
      uVar3 = param_2 - 0x15;
      if (in_lr == 6) break;
      if ((iVar7 + -1) * 0x40000000 < 0) goto LAB_0c1afcf8;
      iVar4 = *(int *)(unaff_r7 + 4);
      iVar5 = iVar7 + -3;
      while( true ) {
        if (((0x9c < uVar3) || ((int)param_2 <= in_lr)) || ((int)param_2 <= iVar4))
        goto LAB_0c1afcc2;
        uVar3 = param_2 * iVar4 + in_lr;
        iVar7 = ((int)uVar3 >> 3) + 1;
        bVar6 = param_3[iVar7];
        uVar3 = uVar3 & 7;
        if ((((int)(uint)bVar6 >> uVar3 & 1U) == 0) && ((int)in_r12 < (int)param_1)) {
          bVar1 = (byte)(1 << uVar3);
          if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
            bVar6 = bVar6 & ~bVar1;
          }
          else {
            bVar6 = bVar6 | bVar1;
          }
          param_3[iVar7] = bVar6;
          param_2 = (uint)*param_3;
          in_r12 = in_r12 + 1;
          if (0x9c < param_2 - 0x15) goto LAB_0c1afcc2;
        }
        if (((int)param_2 <= iVar5) || ((int)param_2 <= iVar4)) goto LAB_0c1afcc2;
        uVar3 = param_2 * iVar4 + iVar5;
        iVar7 = ((int)uVar3 >> 3) + 1;
        bVar6 = param_3[iVar7];
        uVar3 = uVar3 & 7;
        if ((-1 < ((int)(uint)bVar6 >> uVar3) << 0x1f) && ((int)in_r12 < (int)param_1)) {
          bVar1 = (byte)(1 << uVar3);
          if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
            bVar6 = bVar6 & ~bVar1;
          }
          else {
            bVar6 = bVar6 | bVar1;
          }
          param_3[iVar7] = bVar6;
          in_r12 = in_r12 + 1;
        }
        bVar8 = iVar4 == 0;
        iVar4 = iVar4 + -1;
        iVar7 = in_lr;
        if (bVar8) break;
        param_2 = (uint)*param_3;
        uVar3 = param_2 - 0x15;
      }
    }
    in_lr = 5;
LAB_0c1afcf8:
    unaff_r6 = 0;
    unaff_r8 = in_lr + -1;
LAB_0c1afd34:
    if (((0x9c < uVar3) || ((int)param_2 <= in_lr)) || ((int)param_2 <= unaff_r6))
    goto LAB_0c1afcc2;
    param_4 = unaff_r6 * param_2 + in_lr;
    unaff_r9 = ((int)param_4 >> 3) + 1;
    unaff_r10 = (uint)param_3[unaff_r9];
  } while( true );
LAB_0c1afe16:
  if (param_1 == in_r12) {
    return;
  }
  param_3 = (byte *)0x265;
  unaff_r5 = 0x2cb39014;
  uVar2 = 0x2cce545c;
  goto LAB_0c1afcce;
}



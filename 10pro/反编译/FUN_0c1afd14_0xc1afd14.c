// FUN_0c1afd14 @ 0xc1afd14  (thumb)

void FUN_0c1afd14(uint param_1,uint param_2,byte *param_3)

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
  uint uVar6;
  int iVar7;
  byte bVar8;
  uint in_r12;
  int in_lr;
  bool bVar9;
  undefined4 uStack00000000;
  int iStack00000004;
  
code_r0x0c1afd14:
  bVar8 = param_3[unaff_r9];
  if ((-1 < ((int)(uint)bVar8 >> (param_2 & 7)) << 0x1f) && ((int)in_r12 < (int)param_1)) {
    bVar1 = (byte)(1 << (param_2 & 7));
    if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
      bVar8 = bVar8 & ~bVar1;
    }
    else {
      bVar8 = bVar8 | bVar1;
    }
    param_3[unaff_r9] = bVar8;
    in_r12 = in_r12 + 1;
  }
  unaff_r6 = unaff_r6 + 1;
  iVar7 = in_lr;
  if (unaff_r4 == unaff_r6) goto LAB_0c1afcdc;
  uVar3 = (uint)*param_3;
  uVar6 = uVar3 - 0x15;
LAB_0c1afd34:
  if (((uVar6 < 0x9d) && (in_lr < (int)uVar3)) && (unaff_r6 < (int)uVar3)) {
    uVar6 = unaff_r6 * uVar3 + in_lr;
    iVar7 = ((int)uVar6 >> 3) + 1;
    bVar8 = param_3[iVar7];
    uVar6 = uVar6 & 7;
    if ((((int)(uint)bVar8 >> uVar6 & 1U) == 0) && ((int)in_r12 < (int)param_1)) {
      bVar1 = (byte)(1 << uVar6);
      if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
        bVar8 = bVar8 & ~bVar1;
      }
      else {
        bVar8 = bVar8 | bVar1;
      }
      param_3[iVar7] = bVar8;
      uVar3 = (uint)*param_3;
      in_r12 = in_r12 + 1;
      if (0x9c < uVar3 - 0x15) goto LAB_0c1afcc2;
    }
    if ((unaff_r8 < (int)uVar3) && (unaff_r6 < (int)uVar3)) goto code_r0x0c1afd08;
  }
LAB_0c1afcc2:
  param_3 = (byte *)0x325;
  unaff_r5 = 0x2cb38fc4;
  uVar2 = 0x2cce5450;
  do {
    unaff_r4 = 0x2cb348d4;
    uStack00000000 = 0x2cb348d4;
    iStack00000004 = unaff_r5;
    func_0x0c4c88b8(3,0x2cb38d10,param_3,uVar2);
    iVar7 = 0xc1afcdd;
    param_1 = func_0x0c4c8438();
LAB_0c1afcdc:
    while (in_lr = iVar7 + -2, 0 < in_lr) {
      uVar3 = (uint)*param_3;
      uVar6 = uVar3 - 0x15;
      if (in_lr == 6) {
        in_lr = 5;
LAB_0c1afcf8:
        unaff_r6 = 0;
        unaff_r8 = in_lr + -1;
        goto LAB_0c1afd34;
      }
      if ((iVar7 + -1) * 0x40000000 < 0) goto LAB_0c1afcf8;
      iVar4 = *(int *)(unaff_r7 + 4);
      iVar5 = iVar7 + -3;
      while( true ) {
        if (((0x9c < uVar6) || ((int)uVar3 <= in_lr)) || ((int)uVar3 <= iVar4)) goto LAB_0c1afcc2;
        uVar6 = uVar3 * iVar4 + in_lr;
        iVar7 = ((int)uVar6 >> 3) + 1;
        bVar8 = param_3[iVar7];
        uVar6 = uVar6 & 7;
        if ((((int)(uint)bVar8 >> uVar6 & 1U) == 0) && ((int)in_r12 < (int)param_1)) {
          bVar1 = (byte)(1 << uVar6);
          if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
            bVar8 = bVar8 & ~bVar1;
          }
          else {
            bVar8 = bVar8 | bVar1;
          }
          param_3[iVar7] = bVar8;
          uVar3 = (uint)*param_3;
          in_r12 = in_r12 + 1;
          if (0x9c < uVar3 - 0x15) goto LAB_0c1afcc2;
        }
        if (((int)uVar3 <= iVar5) || ((int)uVar3 <= iVar4)) goto LAB_0c1afcc2;
        uVar3 = uVar3 * iVar4 + iVar5;
        iVar7 = ((int)uVar3 >> 3) + 1;
        bVar8 = param_3[iVar7];
        uVar3 = uVar3 & 7;
        if ((-1 < ((int)(uint)bVar8 >> uVar3) << 0x1f) && ((int)in_r12 < (int)param_1)) {
          bVar1 = (byte)(1 << uVar3);
          if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
            bVar8 = bVar8 & ~bVar1;
          }
          else {
            bVar8 = bVar8 | bVar1;
          }
          param_3[iVar7] = bVar8;
          in_r12 = in_r12 + 1;
        }
        bVar9 = iVar4 == 0;
        iVar4 = iVar4 + -1;
        iVar7 = in_lr;
        if (bVar9) break;
        uVar3 = (uint)*param_3;
        uVar6 = uVar3 - 0x15;
      }
    }
    if (param_1 == in_r12) {
      return;
    }
    param_3 = (byte *)0x265;
    unaff_r5 = 0x2cb39014;
    uVar2 = 0x2cce545c;
  } while( true );
code_r0x0c1afd08:
  param_2 = unaff_r6 * uVar3 + unaff_r8;
  unaff_r9 = ((int)param_2 >> 3) + 1;
  goto code_r0x0c1afd14;
}



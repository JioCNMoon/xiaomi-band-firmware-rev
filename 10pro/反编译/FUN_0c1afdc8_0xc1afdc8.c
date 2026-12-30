// FUN_0c1afdc8 @ 0xc1afdc8  (thumb)

void FUN_0c1afdc8(uint param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar4;
  int iVar5;
  int unaff_r9;
  byte bVar6;
  uint unaff_r10;
  uint uVar7;
  uint in_r12;
  int in_lr;
  bool bVar8;
  undefined4 uStack00000000;
  int iStack00000004;
  
code_r0x0c1afdc8:
  uVar7 = unaff_r10 & 0xff;
LAB_0c1afdcc:
  param_3[unaff_r9] = (byte)uVar7;
  in_r12 = in_r12 + 1;
LAB_0c1afc4a:
  bVar8 = unaff_r6 == 0;
  unaff_r6 = unaff_r6 + -1;
  iVar5 = in_lr;
  if (bVar8) goto LAB_0c1afcdc;
  uVar7 = (uint)*param_3;
  uVar4 = uVar7 - 0x15;
LAB_0c1afc54:
  if (((uVar4 < 0x9d) && (in_lr < (int)uVar7)) && (unaff_r6 < (int)uVar7)) {
    uVar4 = uVar7 * unaff_r6 + in_lr;
    iVar5 = ((int)uVar4 >> 3) + 1;
    bVar6 = param_3[iVar5];
    uVar4 = uVar4 & 7;
    if ((((int)(uint)bVar6 >> uVar4 & 1U) == 0) && ((int)in_r12 < (int)param_1)) {
      bVar1 = (byte)(1 << uVar4);
      if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
        bVar6 = bVar6 & ~bVar1;
      }
      else {
        bVar6 = bVar6 | bVar1;
      }
      param_3[iVar5] = bVar6;
      uVar7 = (uint)*param_3;
      in_r12 = in_r12 + 1;
      if (0x9c < uVar7 - 0x15) goto LAB_0c1afcc2;
    }
    if ((unaff_r8 < (int)uVar7) && (unaff_r6 < (int)uVar7)) goto code_r0x0c1afc28;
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
    iVar5 = 0xc1afcdd;
    param_1 = func_0x0c4c8438();
LAB_0c1afcdc:
    while (in_lr = iVar5 + -2, 0 < in_lr) {
      uVar7 = (uint)*param_3;
      uVar4 = uVar7 - 0x15;
      if (in_lr == 6) {
        in_lr = 5;
      }
      else if (-1 < (iVar5 + -1) * 0x40000000) {
        unaff_r6 = *(int *)(unaff_r7 + 4);
        unaff_r8 = iVar5 + -3;
        goto LAB_0c1afc54;
      }
      iVar3 = 0;
      while( true ) {
        if (((0x9c < uVar4) || ((int)uVar7 <= in_lr)) || ((int)uVar7 <= iVar3)) goto LAB_0c1afcc2;
        uVar4 = iVar3 * uVar7 + in_lr;
        iVar5 = ((int)uVar4 >> 3) + 1;
        bVar6 = param_3[iVar5];
        uVar4 = uVar4 & 7;
        if ((((int)(uint)bVar6 >> uVar4 & 1U) == 0) && ((int)in_r12 < (int)param_1)) {
          bVar1 = (byte)(1 << uVar4);
          if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
            bVar6 = bVar6 & ~bVar1;
          }
          else {
            bVar6 = bVar6 | bVar1;
          }
          param_3[iVar5] = bVar6;
          uVar7 = (uint)*param_3;
          in_r12 = in_r12 + 1;
          if (0x9c < uVar7 - 0x15) goto LAB_0c1afcc2;
        }
        if (((int)uVar7 <= in_lr + -1) || ((int)uVar7 <= iVar3)) goto LAB_0c1afcc2;
        uVar7 = iVar3 * uVar7 + in_lr + -1;
        iVar5 = ((int)uVar7 >> 3) + 1;
        bVar6 = param_3[iVar5];
        uVar7 = uVar7 & 7;
        if ((-1 < ((int)(uint)bVar6 >> uVar7) << 0x1f) && ((int)in_r12 < (int)param_1)) {
          bVar1 = (byte)(1 << uVar7);
          if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
            bVar6 = bVar6 & ~bVar1;
          }
          else {
            bVar6 = bVar6 | bVar1;
          }
          param_3[iVar5] = bVar6;
          in_r12 = in_r12 + 1;
        }
        iVar3 = iVar3 + 1;
        iVar5 = in_lr;
        if (unaff_r4 == iVar3) break;
        uVar7 = (uint)*param_3;
        uVar4 = uVar7 - 0x15;
      }
    }
    if (param_1 == in_r12) {
      return;
    }
    param_3 = (byte *)0x265;
    unaff_r5 = 0x2cb39014;
    uVar2 = 0x2cce545c;
  } while( true );
code_r0x0c1afc28:
  uVar4 = uVar7 * unaff_r6 + unaff_r8;
  unaff_r9 = ((int)uVar4 >> 3) + 1;
  uVar7 = (uint)param_3[unaff_r9];
  uVar4 = uVar4 & 7;
  if ((((int)uVar7 >> uVar4) << 0x1f < 0) || ((int)param_1 <= (int)in_r12)) goto LAB_0c1afc4a;
  uVar4 = 1 << uVar4;
  if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) != 0)
  goto code_r0x0c1afdc4;
  uVar7 = uVar7 & ~uVar4;
  goto LAB_0c1afdcc;
code_r0x0c1afdc4:
  unaff_r10 = uVar7 | uVar4;
  goto code_r0x0c1afdc8;
}



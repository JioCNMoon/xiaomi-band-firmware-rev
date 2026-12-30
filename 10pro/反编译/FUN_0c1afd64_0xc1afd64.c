// FUN_0c1afd64 @ 0xc1afd64  (thumb)

void FUN_0c1afd64(uint param_1,uint param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int iVar4;
  int unaff_r8;
  uint uVar5;
  int unaff_r9;
  byte bVar6;
  uint unaff_r10;
  uint in_r12;
  int iVar7;
  int in_lr;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar8;
  undefined4 uStack00000000;
  int iStack00000004;
  
code_r0x0c1afd64:
  if ((bool)in_ZR || in_NG != in_OV) goto LAB_0c1afd00;
  bVar6 = (byte)(1 << (param_4 & 0xff));
  if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
    bVar6 = (byte)unaff_r10 & ~bVar6;
  }
  else {
    bVar6 = (byte)unaff_r10 | bVar6;
  }
  param_3[unaff_r9] = bVar6;
  param_2 = (uint)*param_3;
  in_r12 = in_r12 + 1;
  if (param_2 - 0x15 < 0x9d) goto LAB_0c1afd00;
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
    while (in_lr = iVar7 + -2, 0 < in_lr) {
      param_2 = (uint)*param_3;
      uVar5 = param_2 - 0x15;
      if (in_lr == 6) {
        in_lr = 5;
LAB_0c1afcf8:
        unaff_r6 = 0;
        unaff_r8 = in_lr + -1;
        while( true ) {
          if (((0x9c < uVar5) || ((int)param_2 <= in_lr)) || ((int)param_2 <= unaff_r6))
          goto LAB_0c1afcc2;
          param_4 = unaff_r6 * param_2 + in_lr;
          unaff_r9 = ((int)param_4 >> 3) + 1;
          unaff_r10 = (uint)param_3[unaff_r9];
          param_4 = param_4 & 7;
          if (((int)unaff_r10 >> param_4 & 1U) == 0) {
            in_OV = SBORROW4(param_1,in_r12);
            in_NG = (int)(param_1 - in_r12) < 0;
            in_ZR = param_1 == in_r12;
            goto code_r0x0c1afd64;
          }
LAB_0c1afd00:
          if (((int)param_2 <= unaff_r8) || ((int)param_2 <= unaff_r6)) goto LAB_0c1afcc2;
          uVar5 = unaff_r6 * param_2 + unaff_r8;
          iVar7 = ((int)uVar5 >> 3) + 1;
          bVar6 = param_3[iVar7];
          uVar5 = uVar5 & 7;
          if ((-1 < ((int)(uint)bVar6 >> uVar5) << 0x1f) && ((int)in_r12 < (int)param_1)) {
            bVar1 = (byte)(1 << uVar5);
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
          if (unaff_r4 == unaff_r6) break;
          param_2 = (uint)*param_3;
          uVar5 = param_2 - 0x15;
        }
      }
      else {
        if ((iVar7 + -1) * 0x40000000 < 0) goto LAB_0c1afcf8;
        iVar3 = *(int *)(unaff_r7 + 4);
        iVar4 = iVar7 + -3;
        while( true ) {
          if (((0x9c < uVar5) || ((int)param_2 <= in_lr)) || ((int)param_2 <= iVar3))
          goto LAB_0c1afcc2;
          uVar5 = param_2 * iVar3 + in_lr;
          iVar7 = ((int)uVar5 >> 3) + 1;
          bVar6 = param_3[iVar7];
          uVar5 = uVar5 & 7;
          if ((((int)(uint)bVar6 >> uVar5 & 1U) == 0) && ((int)in_r12 < (int)param_1)) {
            bVar1 = (byte)(1 << uVar5);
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
          if (((int)param_2 <= iVar4) || ((int)param_2 <= iVar3)) goto LAB_0c1afcc2;
          uVar5 = param_2 * iVar3 + iVar4;
          iVar7 = ((int)uVar5 >> 3) + 1;
          bVar6 = param_3[iVar7];
          uVar5 = uVar5 & 7;
          if ((-1 < ((int)(uint)bVar6 >> uVar5) << 0x1f) && ((int)in_r12 < (int)param_1)) {
            bVar1 = (byte)(1 << uVar5);
            if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar6 = bVar6 & ~bVar1;
            }
            else {
              bVar6 = bVar6 | bVar1;
            }
            param_3[iVar7] = bVar6;
            in_r12 = in_r12 + 1;
          }
          bVar8 = iVar3 == 0;
          iVar3 = iVar3 + -1;
          iVar7 = in_lr;
          if (bVar8) break;
          param_2 = (uint)*param_3;
          uVar5 = param_2 - 0x15;
        }
      }
    }
    if (param_1 == in_r12) {
      return;
    }
    param_3 = (byte *)0x265;
    unaff_r5 = 0x2cb39014;
    uVar2 = 0x2cce545c;
  } while( true );
}



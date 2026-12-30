// FUN_0c1afd78 @ 0xc1afd78  (thumb)

void FUN_0c1afd78(uint param_1,uint param_2,byte *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  int iVar5;
  int unaff_r8;
  uint uVar6;
  int unaff_r9;
  byte bVar7;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  int iVar8;
  int in_lr;
  bool bVar9;
  undefined4 uStack00000000;
  int iStack00000004;
  
code_r0x0c1afd78:
  if (((int)unaff_r11 >> (param_2 & 7) & 1U) == 0) {
    bVar7 = (byte)unaff_r10 & ~(byte)param_4;
  }
  else {
    bVar7 = (byte)unaff_r10 | (byte)param_4;
  }
  param_3[unaff_r9] = bVar7;
  uVar2 = (uint)*param_3;
  in_r12 = in_r12 + 1;
  if (uVar2 - 0x15 < 0x9d) goto LAB_0c1afd00;
LAB_0c1afcc2:
  param_3 = (byte *)0x325;
  unaff_r5 = 0x2cb38fc4;
  uVar3 = 0x2cce5450;
  do {
    unaff_r4 = 0x2cb348d4;
    uStack00000000 = 0x2cb348d4;
    iStack00000004 = unaff_r5;
    func_0x0c4c88b8(3,0x2cb38d10,param_3,uVar3);
    iVar8 = 0xc1afcdd;
    param_1 = func_0x0c4c8438();
    while (in_lr = iVar8 + -2, 0 < in_lr) {
      uVar2 = (uint)*param_3;
      uVar6 = uVar2 - 0x15;
      if (in_lr == 6) {
        in_lr = 5;
LAB_0c1afcf8:
        unaff_r6 = 0;
        unaff_r8 = in_lr + -1;
        while( true ) {
          if (((0x9c < uVar6) || ((int)uVar2 <= in_lr)) || ((int)uVar2 <= unaff_r6))
          goto LAB_0c1afcc2;
          uVar6 = unaff_r6 * uVar2 + in_lr;
          unaff_r9 = ((int)uVar6 >> 3) + 1;
          unaff_r10 = (uint)param_3[unaff_r9];
          uVar6 = uVar6 & 7;
          if ((((int)unaff_r10 >> uVar6 & 1U) == 0) && ((int)in_r12 < (int)param_1)) {
            param_4 = 1 << uVar6;
            param_2 = ~in_r12;
            unaff_r11 = (uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3));
            goto code_r0x0c1afd78;
          }
LAB_0c1afd00:
          if (((int)uVar2 <= unaff_r8) || ((int)uVar2 <= unaff_r6)) goto LAB_0c1afcc2;
          uVar2 = unaff_r6 * uVar2 + unaff_r8;
          iVar8 = ((int)uVar2 >> 3) + 1;
          bVar7 = param_3[iVar8];
          uVar2 = uVar2 & 7;
          if ((-1 < ((int)(uint)bVar7 >> uVar2) << 0x1f) && ((int)in_r12 < (int)param_1)) {
            bVar1 = (byte)(1 << uVar2);
            if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar7 = bVar7 & ~bVar1;
            }
            else {
              bVar7 = bVar7 | bVar1;
            }
            param_3[iVar8] = bVar7;
            in_r12 = in_r12 + 1;
          }
          unaff_r6 = unaff_r6 + 1;
          iVar8 = in_lr;
          if (unaff_r4 == unaff_r6) break;
          uVar2 = (uint)*param_3;
          uVar6 = uVar2 - 0x15;
        }
      }
      else {
        if ((iVar8 + -1) * 0x40000000 < 0) goto LAB_0c1afcf8;
        iVar4 = *(int *)(unaff_r7 + 4);
        iVar5 = iVar8 + -3;
        while( true ) {
          if (((0x9c < uVar6) || ((int)uVar2 <= in_lr)) || ((int)uVar2 <= iVar4)) goto LAB_0c1afcc2;
          uVar6 = uVar2 * iVar4 + in_lr;
          iVar8 = ((int)uVar6 >> 3) + 1;
          bVar7 = param_3[iVar8];
          uVar6 = uVar6 & 7;
          if ((((int)(uint)bVar7 >> uVar6 & 1U) == 0) && ((int)in_r12 < (int)param_1)) {
            bVar1 = (byte)(1 << uVar6);
            if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar7 = bVar7 & ~bVar1;
            }
            else {
              bVar7 = bVar7 | bVar1;
            }
            param_3[iVar8] = bVar7;
            uVar2 = (uint)*param_3;
            in_r12 = in_r12 + 1;
            if (0x9c < uVar2 - 0x15) goto LAB_0c1afcc2;
          }
          if (((int)uVar2 <= iVar5) || ((int)uVar2 <= iVar4)) goto LAB_0c1afcc2;
          uVar2 = uVar2 * iVar4 + iVar5;
          iVar8 = ((int)uVar2 >> 3) + 1;
          bVar7 = param_3[iVar8];
          uVar2 = uVar2 & 7;
          if ((-1 < ((int)(uint)bVar7 >> uVar2) << 0x1f) && ((int)in_r12 < (int)param_1)) {
            bVar1 = (byte)(1 << uVar2);
            if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar7 = bVar7 & ~bVar1;
            }
            else {
              bVar7 = bVar7 | bVar1;
            }
            param_3[iVar8] = bVar7;
            in_r12 = in_r12 + 1;
          }
          bVar9 = iVar4 == 0;
          iVar4 = iVar4 + -1;
          iVar8 = in_lr;
          if (bVar9) break;
          uVar2 = (uint)*param_3;
          uVar6 = uVar2 - 0x15;
        }
      }
    }
    if (param_1 == in_r12) {
      return;
    }
    param_3 = (byte *)0x265;
    unaff_r5 = 0x2cb39014;
    uVar3 = 0x2cce545c;
  } while( true );
}



// FUN_0c122e0e @ 0xc122e0e  (thumb)

uint FUN_0c122e0e(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  short *psVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int in_r12;
  int in_lr;
  short *psVar7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  int in_stack_00000028;
  uint in_stack_00000080;
  int in_stack_00000084;
  uint in_stack_00000090;
  
  if (in_ZR || in_NG != in_OV) {
    param_3 = param_1;
  }
  iVar1 = param_2 + param_3 + 1 >> 1;
  iVar2 = iVar1;
  if (in_lr <= (int)(uint)*(byte *)(in_r12 + iVar1)) {
    iVar2 = param_3;
    param_2 = iVar1;
  }
  if (iVar2 == 0) {
    if ((int)((uint)*(byte *)(in_r12 + param_2) - in_lr) < param_4) goto LAB_0c122ec6;
LAB_0c122ecc:
    uVar3 = *(uint *)(unaff_r4 + 4);
    if (uVar3 != 0) {
      uVar3 = (1 << (in_stack_00000080 & 0xff)) - 1;
      in_stack_00000090 = uVar3 & in_stack_00000090;
      if (in_stack_00000090 != 0) {
        if (in_stack_00000084 == 0) {
          in_stack_00000090 = uVar3;
          if (0 < unaff_r5) {
            psVar6 = (short *)(unaff_r6 + -2);
            psVar4 = psVar6 + unaff_r5;
            do {
              iVar2 = *(int *)(unaff_r4 + 0x28) * 0x19660d + 0x3c6ef35f;
              *(int *)(unaff_r4 + 0x28) = iVar2;
              psVar6 = psVar6 + 1;
              *psVar6 = (short)(iVar2 >> 0x14);
            } while (psVar4 != psVar6);
          }
        }
        else if (0 < unaff_r5) {
          psVar6 = (short *)(in_stack_00000084 + -2);
          psVar4 = (short *)(unaff_r6 + -2);
          psVar7 = psVar6 + unaff_r5;
          do {
            while( true ) {
              uVar3 = *(int *)(unaff_r4 + 0x28) * 0x19660d + 0x3c6ef35f;
              *(uint *)(unaff_r4 + 0x28) = uVar3;
              psVar6 = psVar6 + 1;
              if ((uVar3 & 0x8000) != 0) break;
              psVar4 = psVar4 + 1;
              *psVar4 = *psVar6 + -4;
              if (psVar7 == psVar6) goto LAB_0c122f1c;
            }
            psVar4 = psVar4 + 1;
            *psVar4 = *psVar6 + 4;
          } while (psVar6 != psVar7);
        }
LAB_0c122f1c:
        FUN_0c1202c4();
        return in_stack_00000090;
      }
      func_0x0c196144();
      uVar3 = 0;
    }
  }
  else {
    if ((int)((uint)*(byte *)(in_r12 + param_2) - in_lr) <
        (int)(in_lr - (uint)*(byte *)(in_r12 + iVar2))) {
LAB_0c122ec6:
      iVar2 = param_2;
      if (param_2 == 0) goto LAB_0c122ecc;
    }
    iVar1 = *(byte *)(in_r12 + iVar2) + 1;
    iVar5 = *(int *)(unaff_r4 + 0x20) - iVar1;
    *(int *)(unaff_r4 + 0x20) = iVar5;
    while (iVar5 < 0) {
      iVar5 = iVar5 + iVar1;
      iVar2 = iVar2 + -1;
      *(int *)(unaff_r4 + 0x20) = iVar5;
      if (iVar2 == 0) goto LAB_0c122ecc;
      iVar1 = *(byte *)(*(int *)(unaff_r7 + 0x5c) + iVar2 +
                       (int)*(short *)(*(int *)(unaff_r7 + 0x58) +
                                      (*(int *)(unaff_r7 + 8) * unaff_r9 + unaff_r8) * 2)) + 1;
      iVar5 = iVar5 - iVar1;
      *(int *)(unaff_r4 + 0x20) = iVar5;
    }
    if (in_stack_00000028 == 0) {
      uVar3 = FUN_0c120164();
      return uVar3;
    }
    uVar3 = FUN_0c11fe7c();
  }
  return uVar3;
}



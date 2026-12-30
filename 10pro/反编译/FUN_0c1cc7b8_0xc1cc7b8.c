// FUN_0c1cc7b8 @ 0xc1cc7b8  (thumb)

/* WARNING: Instruction at (ram,0x0c1cc97e) overlaps instruction at (ram,0x0c1cc97c)
    */

int FUN_0c1cc7b8(uint *param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_r8;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint in_r12;
  undefined4 *puVar9;
  int *piVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  int in_stack_00000228;
  int in_stack_0000022c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  ulonglong *puStack_44;
  undefined4 uStack_40;
  ulonglong uStack_38;
  ulonglong uStack_30;
  
  puVar9 = &uStack_58;
  puVar4 = (undefined4 *)*param_3;
  if (param_3[1] != 0) {
    return 0;
  }
  uVar7 = *param_1;
  uVar8 = *param_2;
  uStack_38 = (*(code *)param_3[6])(puVar4,param_3[8] * uVar7 + param_3[7]);
  uStack_30 = (*(code *)param_3[6])(puVar4,param_3[8] * uVar8 + param_3[7]);
  uStack_40 = 2;
  uStack_48 = 2;
  uStack_50 = 0;
  uStack_4c = 3;
  uStack_58 = 0;
  uStack_54 = 3;
  puStack_44 = &uStack_38;
  uVar11 = FUN_0c1bf0a8(puVar4,(int)(uStack_30 >> 0x20),param_3[4],param_3[5]);
  iVar2 = (int)(uVar11 >> 0x20);
  iVar1 = (int)uVar11;
  iVar3 = 0;
  if (iVar2 != 6) {
    if (iVar2 == 0) {
      iVar3 = iVar1 >> 0x1f;
      if (0 < iVar1) {
        iVar3 = iVar3 + 1;
      }
    }
    else {
      if (uVar11 < 0x300000000) {
LAB_0c1cc906:
        uVar12 = FUN_0c67ddd8();
      }
      else if (iVar2 + 0xbU < 0x12) {
        uVar12 = FUN_0c1c4fdc(puVar4,iVar2,iVar1);
        iVar1 = (int)((ulonglong)uVar12 >> 0x20);
        if (iVar1 == 6) goto LAB_0c1cc89c;
        if (iVar1 + 0xbU < 0x12) {
          if (iVar1 != 0) {
            piVar10 = (int *)0xc1cc92f;
            iVar3 = heapcheck();
            if (param_3 == (undefined4 *)0x0) {
              iVar3 = iVar3 >> 0x20;
              in_stack_00000228 = 0;
              iVar1 = 0;
              goto code_r0x0c1cc97c;
            }
            puVar9 = (undefined4 *)&stack0x00000208;
            if (iVar2 - 2U < 2) {
              uVar12 = ActResBP(iVar3,0x2cb3b088);
            }
            else {
              uVar12 = FUN_0c1bdc28();
            }
            if ((0 < in_stack_00000228) && ((int)((ulonglong)uVar12 >> 0x20) != 6)) {
              unaff_r8 = 0;
              puVar5 = (undefined4 *)(in_stack_0000022c + -8);
              while( true ) {
                puVar4 = puVar5 + 2;
                piVar10 = (int *)*puVar4;
                in_r12 = puVar5[3];
                iVar1 = iVar3;
                puVar5 = puVar4;
                if (0xfffffff4 < in_r12) {
code_r0x0c1cc97c:
                  *piVar10 = *piVar10 + 1;
                  puVar5 = puVar4;
                }
                *puVar9 = piVar10;
                puVar9[1] = in_r12;
                uVar12 = FUN_0c1beb58(iVar3);
                unaff_r8 = unaff_r8 + 1;
                if (in_stack_00000228 == unaff_r8) break;
                iVar3 = iVar1;
                if ((int)((ulonglong)uVar12 >> 0x20) == 6) {
                  return (int)uVar12;
                }
              }
              return (int)uVar12;
            }
            return (int)uVar12;
          }
          goto LAB_0c1cc906;
        }
        uVar12 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar12);
      }
      else {
        uVar12 = CONCAT44(iVar2 + 0x7ff8000c,iVar1);
      }
      uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
      iVar3 = FUN_0c67e3cc((int)uVar12,uVar6,0,0);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      iVar1 = FUN_0c67e390((int)uVar12,uVar6,0,0);
      if (iVar1 != 0) {
        iVar3 = iVar3 + -1;
      }
    }
    if (iVar3 == 0) {
      iVar3 = (uint)(uVar8 < uVar7) - (uint)(uVar7 < uVar8);
    }
    if ((param_3[3] == -1) && ((ushort)(*(short *)(param_3[2] + 6) - 0x15U) < 9)) {
      if (*(char *)(*(int *)(*(int *)(*(int *)(param_3[2] + 0x20) + 0xc) + 0x20) + 4) == '\0')
      goto LAB_0c1cc856;
      ActResBP(puVar4,0x2cb3b05c);
    }
    else {
      ActResBP(puVar4,0x2cb3b044,0x2cb3b32c);
    }
  }
LAB_0c1cc89c:
  param_3[1] = 1;
LAB_0c1cc856:
  if ((0xfffffff4ffffffff < uStack_38) &&
     (iVar1 = *(int *)uStack_38, *(int *)uStack_38 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(puVar4[4]);
  }
  if ((0xfffffff4ffffffff < uStack_30) &&
     (iVar1 = *(int *)uStack_30, *(int *)uStack_30 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(puVar4[4]);
  }
  return iVar3;
}



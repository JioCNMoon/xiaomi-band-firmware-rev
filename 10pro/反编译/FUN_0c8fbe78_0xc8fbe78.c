// FUN_0c8fbe78 @ 0xc8fbe78  (thumb)

void FUN_0c8fbe78(uint param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *unaff_r4;
  int unaff_r5;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iStack00000000;
  int iStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  int iStack00000014;
  int in_stack_0000001c;
  
  uStack0000000c = param_4 - (int)param_2 >> 2;
  if (1 < (int)param_1) {
    uStack0000000c = ((param_1 - 1) + uStack0000000c) / param_1;
  }
  iVar5 = *param_2;
  iStack00000004 = param_3 / (int)param_1;
  iStack00000014 = *(int *)(iVar5 + 0xc0);
  iStack00000000 = *(int *)(iVar5 + 0x7c) + iStack00000014 + *(int *)(iVar5 + 0x80);
  uStack00000008 = param_1;
  iVar1 = FUN_0c8fbd8c();
  if (iVar1 == 0) {
    in_stack_0000001c = (iStack00000004 - *(int *)(iVar5 + 0x74)) - *(int *)(iVar5 + 0x78);
  }
  if (0 < (int)uStack0000000c) {
    uVar4 = 0;
    iVar1 = 0;
    uStack00000010 = 0;
    do {
      iVar7 = *(int *)(unaff_r5 + 0x268);
      uVar2 = uVar4 + 1;
      iVar6 = *(int *)(iVar7 + uVar4 * 4);
      iVar5 = *(int *)(iVar6 + 0xc0) + *(int *)(iVar6 + 0x7c) + *(int *)(iVar6 + 0x80);
      uVar11 = uStack00000008 + uVar4;
      if ((int)uStack00000008 < 2) {
        if (uStack00000008 == 1) goto LAB_0c8fbf34;
      }
      else {
        piVar9 = (int *)(iVar7 + uVar4 * 4);
        uVar4 = uVar2;
        do {
          uVar3 = uVar4 + 1;
          if ((uint)(*(int *)(unaff_r5 + 0x26c) - iVar7 >> 2) <= uVar4) break;
          piVar9 = piVar9 + 1;
          iVar8 = *piVar9;
          iVar8 = *(int *)(iVar8 + 0xc0) + *(int *)(iVar8 + 0x7c) + *(int *)(iVar8 + 0x80);
          if (iVar5 < iVar8) {
            iVar5 = iVar8;
          }
          uVar4 = uVar3;
        } while ((int)uVar3 < (int)uVar11);
LAB_0c8fbf34:
        iVar8 = 0;
        iVar7 = *unaff_r4;
        while( true ) {
          iVar10 = uVar2 * 0x10 + -0x10;
          *(int *)(iVar7 + iVar10) = *(int *)(iVar6 + 0x74) + iVar8;
          iVar10 = iVar10 + iVar7;
          *(int *)(iVar10 + 4) = *(int *)(iVar6 + 0x7c) + iVar1;
          iVar7 = *(int *)(iVar6 + 0xbc);
          if (*(int *)(iVar6 + 0xbc) == 0) {
            iVar7 = in_stack_0000001c;
          }
          *(int *)(iVar10 + 8) = iVar7;
          iVar7 = iStack00000014;
          if (iStack00000000 != iVar5) {
            iVar7 = (iVar5 - *(int *)(iVar6 + 0x7c)) - *(int *)(iVar6 + 0x80);
          }
          *(int *)(iVar10 + 0xc) = iVar7;
          iVar7 = *unaff_r4;
          iVar8 = iVar8 + iStack00000004;
          uVar4 = uVar2;
          if (((uint)(unaff_r4[1] - iVar7 >> 4) <= uVar2) || (uVar2 == uVar11)) break;
          iVar6 = *(int *)(*(int *)(unaff_r5 + 0x268) + uVar2 * 4);
          uVar2 = uVar2 + 1;
        }
      }
      uStack00000010 = uStack00000010 + 1;
      iVar1 = iVar1 + iVar5;
    } while (uStack0000000c != uStack00000010);
  }
  return;
}



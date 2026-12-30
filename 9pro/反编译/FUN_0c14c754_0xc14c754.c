// FUN_0c14c754 @ 0xc14c754  (thumb)

void FUN_0c14c754(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  code *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 *puVar7;
  
  do {
    if (param_4 <= unaff_r6) {
      if ((*(ushort *)(unaff_r5 + 6) != 1) &&
         (pcVar1 = *(code **)((uint)*(ushort *)(unaff_r5 + 6) * 0x18 + *(int *)(param_1 + 0x44) +
                             0xc), pcVar1 != (code *)0x0)) {
        (*pcVar1)();
      }
      return;
    }
    iVar3 = *(int *)(unaff_r5 + 0x1c);
    if (*(int *)(unaff_r8 + 4) != 0) {
      iVar2 = unaff_r6 * 8;
      uVar5 = ((uint)*(byte *)(unaff_r8 + 3) << 0x18) >> 0x1a & 0x30;
      puVar7 = (undefined4 *)(iVar3 + unaff_r6 * 8);
      if (uVar5 == 0) {
        uVar4 = *puVar7;
        uVar6 = puVar7[1];
        *(int *)(unaff_r7 + 4) = param_1;
        FUN_0c14b15c(param_1,iVar2,uVar4,uVar6);
LAB_0c14c7b0:
        param_1 = *(int *)(unaff_r7 + 4);
      }
      else if (uVar5 == 0x10) {
        if (*(int *)(iVar3 + iVar2) != 0) {
          *(int *)(unaff_r7 + 4) = param_1;
          (*unaff_r4)();
          param_1 = *(int *)(unaff_r7 + 4);
        }
        uVar5 = puVar7[1];
        if (uVar5 != 0) goto LAB_0c14c7ac;
      }
      else if (uVar5 == 0x20) {
        uVar5 = *(uint *)(iVar3 + iVar2);
        if ((int)((uint)*(byte *)(uVar5 + 5) << 0x1f) < 0) {
LAB_0c14c7ac:
          *(int *)(unaff_r7 + 4) = param_1;
          (*unaff_r4)(param_1,uVar5);
          goto LAB_0c14c7b0;
        }
      }
      else if (uVar5 == 0x30) {
        uVar5 = *(uint *)(iVar3 + iVar2) & 0xfffffffc;
        goto LAB_0c14c7ac;
      }
    }
    unaff_r8 = unaff_r8 + 8;
    unaff_r6 = unaff_r6 + 1;
    param_4 = *(int *)(unaff_r9 + 0x28);
  } while( true );
}



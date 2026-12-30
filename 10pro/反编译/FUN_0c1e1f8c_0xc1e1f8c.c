// FUN_0c1e1f8c @ 0xc1e1f8c  (thumb)

int * FUN_0c1e1f8c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  ulonglong uVar10;
  uint in_stack_00000000;
  undefined4 *in_stack_00000004;
  int aiStack_2c [2];
  
  uVar10 = FUN_0c1e1988();
  iVar2 = (int)(uVar10 >> 0x20);
  piVar5 = (int *)uVar10;
  if (iVar2 == 6) {
    return piVar5;
  }
  if (in_stack_00000000 == 1) {
    piVar8 = (int *)*in_stack_00000004;
    uVar3 = in_stack_00000004[1];
    if (uVar3 != 0) {
      if (uVar3 + 0xb < 0x12) goto LAB_0c1e1fb6;
      if (0xfffffff4 < uVar3) {
        *piVar8 = *piVar8 + 1;
      }
    }
    iVar4 = FUN_0c1cf2b0(param_1,aiStack_2c,piVar8,uVar3,1);
    if (iVar4 == 0) {
      if (aiStack_2c[0] < 0) {
        FUN_0c67ddb8();
      }
      iVar4 = FUN_0c1df45c(param_1,0x32,piVar5,iVar2,0x32);
      if (-1 < iVar4) {
        return piVar5;
      }
    }
LAB_0c1e2006:
    if ((0xfffffff4ffffffff < uVar10) && (iVar4 = *piVar5, *piVar5 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar5,iVar2);
    }
    piVar5 = (int *)0x0;
  }
  else {
    if ((int)in_stack_00000000 < 1) {
      return piVar5;
    }
LAB_0c1e1fb6:
    uVar3 = 0;
    iVar4 = 0;
    puVar6 = in_stack_00000004 + -2;
    do {
      piVar8 = (int *)puVar6[2];
      uVar7 = puVar6[3];
      if (0xfffffff4 < uVar7) {
        *piVar8 = *piVar8 + 1;
      }
      iVar1 = FUN_0c1df9b0(param_1,0x4000,piVar5,iVar2,uVar3,iVar4,piVar8,uVar7,0x4000);
      if (iVar1 < 0) goto LAB_0c1e2006;
      bVar9 = 0xfffffffe < uVar3;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + (uint)bVar9;
      puVar6 = puVar6 + 2;
    } while ((int)in_stack_00000000 >> 0x1f != iVar4 || in_stack_00000000 != uVar3);
  }
  return piVar5;
}



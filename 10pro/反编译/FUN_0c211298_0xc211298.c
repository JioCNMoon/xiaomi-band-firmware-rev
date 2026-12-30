// FUN_0c211298 @ 0xc211298  (thumb)

undefined8 FUN_0c211298(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 auStack_2c [2];
  
  iVar1 = FUN_0c1d460c(param_1,auStack_2c,*in_stack_00000004,in_stack_00000004[1],0);
  if (iVar1 != 0) {
    uVar7 = FUN_0c2111f0(param_1,iVar1,auStack_2c[0],0x2cb3b30c,0);
    iVar6 = (int)((ulonglong)uVar7 >> 0x20);
    iVar4 = *(int *)(iVar1 + -0x10) + -1;
    *(int *)(iVar1 + -0x10) = iVar4;
    if (iVar4 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar6,iVar1 + -0x10,0xfffffff9);
    }
    if (iVar6 == 6) {
      return uVar7;
    }
    if (in_stack_00000000 < 2) {
      return uVar7;
    }
    if (in_stack_00000004[3] != -1) {
      return uVar7;
    }
    uVar5 = (uint)*(ushort *)(in_stack_00000004[2] + 6);
    if (uVar5 != 0xd) {
      if (uVar5 == 0x29) {
        if (*(char *)(*(int *)(in_stack_00000004[2] + 0x20) + 0x10) == '\0') {
          return uVar7;
        }
      }
      else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar5 * 0x18 + 0x10) == 0) {
        return uVar7;
      }
    }
    uVar8 = FUN_0c1e167c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                         *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
    iVar1 = (int)(uVar8 >> 0x20);
    piVar2 = (int *)uVar8;
    if (iVar1 == 6) {
      FUN_0c1b8294(param_1,6,(int)uVar7,iVar6);
    }
    else {
      uVar7 = FUN_0c1c8f68(param_1,iVar1,piVar2,iVar1,0x31);
      uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if (-1 < (int)uVar7) {
        uVar7 = FUN_0c1f7838(param_1,uVar3,piVar2,iVar1,0x31);
        if (uVar8 < 0xfffffff500000000) {
          return uVar7;
        }
        iVar6 = *piVar2;
        *piVar2 = iVar6 + -1;
        if (0 < iVar6 + -1) {
          return uVar7;
        }
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),piVar2,iVar1);
        return uVar7;
      }
      FUN_0c1b8294(param_1,uVar3,piVar2,iVar1);
    }
  }
  return 0x600000000;
}



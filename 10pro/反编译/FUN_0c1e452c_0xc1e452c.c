// FUN_0c1e452c @ 0xc1e452c  (thumb)

int * FUN_0c1e452c(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  if (param_4 + 0xb < 0x12) {
    switch(param_4) {
    case 0:
      goto LAB_0c1e455c;
    case 1:
      uVar3 = 6;
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x30);
      uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x34);
      goto code_r0x0c1e4566;
    case 0xfffffff8:
      uVar8 = FUN_0c1e167c(param_1,7,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x38),
                           *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x3c),7);
      break;
    case 0xfffffff9:
      uVar8 = FUN_0c1e167c(param_1,5,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x28),
                           *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x2c),5);
      uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
      FUN_0c1c8f68(param_1,uVar3,(int)uVar8,uVar3,0x32);
      break;
    default:
      piVar2 = (int *)ActResBP(param_1,0x2cb3afdc);
      return piVar2;
    case 0xffffffff:
    case 6:
      if (param_4 < 0xfffffff5) {
        return param_3;
      }
      *param_3 = *param_3 + 1;
      return param_3;
    }
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    piVar2 = (int *)uVar8;
    if (iVar4 == 6) {
      return piVar2;
    }
    iVar6 = *param_3;
    iVar4 = iVar4 + 1;
    *param_3 = iVar6 + 1;
    if (iVar4 == 0) {
      uVar1 = *(ushort *)((int)piVar2 + 6);
      if (uVar1 < 8) {
        if (3 < uVar1) {
LAB_0c1e4584:
          if ((0xfffffff4 < (uint)piVar2[9]) &&
             (iVar4 = *(int *)piVar2[8] + -1, *(int *)piVar2[8] = iVar4, iVar4 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
          }
          piVar2[8] = (int)param_3;
          piVar2[9] = param_4;
          return piVar2;
        }
      }
      else if (uVar1 == 10) goto LAB_0c1e4584;
    }
    *param_3 = iVar6;
    if (iVar6 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,param_3,param_4);
    }
  }
  else {
LAB_0c1e455c:
    uVar3 = 4;
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x20);
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x24);
code_r0x0c1e4566:
    uVar8 = FUN_0c1e167c(param_1,uVar3,uVar5,uVar7,uVar3);
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    piVar2 = (int *)uVar8;
    if (iVar4 == 6) {
      return piVar2;
    }
    if (iVar4 == -1) {
      uVar1 = *(ushort *)((int)piVar2 + 6);
      if (uVar1 < 8) {
        if (3 < uVar1) goto LAB_0c1e4584;
      }
      else if (uVar1 == 10) goto LAB_0c1e4584;
    }
  }
  ActResBP(param_1,0x2cb3b030);
  return piVar2;
}



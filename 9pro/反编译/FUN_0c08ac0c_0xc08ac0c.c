// FUN_0c08ac0c @ 0xc08ac0c  (thumb)

undefined4
FUN_0c08ac0c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  
  if (-param_6 < 0) {
    param_1 = (undefined4 *)*param_1;
    uVar3 = 0x2c6232b7;
    pcVar4 = (code *)param_1[0x10];
LAB_0c08ac34:
    (*pcVar4)(*param_1,uVar3);
    uVar3 = 0xfffffff9;
  }
  else {
    iVar1 = FUN_0c0897ee();
    if (iVar1 == 0) {
      uVar3 = (*(code *)param_1[0x12])(param_2,param_3);
      iVar1 = FUN_0c08a9ec(param_1,param_2,param_3,param_4,param_5,param_6,uVar3);
      if (iVar1 != 0) {
        FUN_0c0897ac(param_1,iVar1);
        if ((uint)(param_1[0x14] * 4) < (uint)param_1[0x15]) {
          return 0;
        }
        if (99999 < (uint)param_1[0x14]) {
          return 0;
        }
        FUN_0c47794c();
        return 0;
      }
    }
    else {
      iVar5 = *(uint *)(iVar1 + 0x14) + param_5;
      if (0 < (int)(param_6 + (uint)CARRY4(*(uint *)(iVar1 + 0x14),param_5))) {
        param_1 = (undefined4 *)*param_1;
        uVar3 = 0x2c6232d1;
        pcVar4 = (code *)param_1[0x10];
        goto LAB_0c08ac34;
      }
      iVar2 = FUN_0c08ab82(param_1 + 1,*(undefined4 *)(iVar1 + 0x10),iVar5);
      if (iVar2 != 0) {
        FUN_0c08a8f8(param_4,*(int *)(iVar1 + 0x14) + iVar2,param_5);
        *(int *)(iVar1 + 0x10) = iVar2;
        *(int *)(iVar1 + 0x14) = iVar5;
        return 0;
      }
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



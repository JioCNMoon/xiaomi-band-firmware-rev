// _fusion_screen_status @ 0xc67ecbe  (FUN_0c3a2658)

undefined4 _fusion_screen_status(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_14;
  
  param_2 = param_2 + -2;
  if (param_4 == 0) {
    uStack_14 = 0x7b62;
    iVar1 = 0xcae4eec;
  }
  else {
    iVar1 = param_2;
    if (param_2 == 0) goto LAB_0c67ed10;
  }
  iVar1 = func_0x0c67ec38(iVar1,uStack_14,param_2);
  if (iVar1 != 0) {
    uVar6 = func_0x0c67ec24(iVar1,iVar1);
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    iVar5 = *(int *)(iVar1 + 4);
    *(int *)(param_1 + 0x48) = (int)uVar6;
    if (iVar5 == 1) {
      uVar3 = 0;
      uVar4 = 5;
    }
    else {
      piVar2 = (int *)(iVar1 + 4);
      if (iVar5 >= 0) {
        piVar2 = (int *)func_0x0c67ec24();
      }
      *(uint *)(param_1 + 0x50) = (uint)(iVar5 < 0);
      iVar1 = *piVar2;
      *(int **)(param_1 + 0x4c) = piVar2;
      if (iVar1 < 0) {
        iVar1 = func_0x0c67ec94((uint)(iVar1 << 4) >> 0x1c);
        if (iVar1 == 0) {
          uVar3 = 9;
        }
        else {
          uVar3 = 0;
        }
        *(int *)(param_1 + 0x10) = iVar1;
        return uVar3;
      }
      uVar3 = func_0x0c67ec24();
      uVar4 = 0;
    }
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    return uVar4;
  }
LAB_0c67ed10:
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 9;
}



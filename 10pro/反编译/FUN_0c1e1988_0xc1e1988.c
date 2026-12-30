// FUN_0c1e1988 @ 0xc1e1988  (thumb)

undefined8 FUN_0c1e1988(int param_1,uint param_2,undefined4 param_3,int param_4,int param_5)

{
  uint extraout_r1;
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  
  if (param_4 == 3) {
    iVar1 = *(int *)(param_1 + 0x28);
  }
  else {
    uVar7 = 0x3d;
    uVar6 = FUN_0c1c7794();
    param_2 = (uint)(uVar6 >> 0x20);
    piVar4 = (int *)uVar6;
    if (param_2 == 6) {
      return CONCAT44(6,piVar4);
    }
    if (param_2 == 0xffffffff) goto LAB_0c1e19b2;
    iVar1 = param_1;
    if ((uVar6 < 0xfffffff500000000) || (iVar2 = *piVar4, *piVar4 = iVar2 + -1, 0 < iVar2 + -1)) {
      if (param_4 == -1) goto LAB_0c1e1a50;
LAB_0c1e1a2c:
      if (iVar1 == 0) {
        return 0x600000000;
      }
    }
    else {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_2,piVar4,param_2,uVar7);
      param_2 = extraout_r1;
      if (param_4 == -1) {
LAB_0c1e1a50:
        uVar5 = activity_service_boot_ready(param_1,param_2,param_3,0xffffffff);
        param_2 = (uint)((ulonglong)uVar5 >> 0x20);
        iVar1 = (int)uVar5;
        goto LAB_0c1e1a2c;
      }
    }
    iVar1 = *(int *)(iVar1 + 0x28);
  }
  uVar3 = *(uint *)(iVar1 + param_5 * 8 + 4);
  piVar4 = *(int **)(iVar1 + param_5 * 8);
  uVar6 = CONCAT44(param_2,piVar4);
  if (uVar3 < 0xfffffff5) {
    uVar5 = FUN_0c1e167c(param_1,param_2,piVar4,uVar3,param_5);
    return uVar5;
  }
  *piVar4 = *piVar4 + 1;
  param_2 = uVar3;
LAB_0c1e19b2:
  piVar4 = (int *)uVar6;
  uVar5 = FUN_0c1e167c(param_1,(int)(uVar6 >> 0x20),piVar4,param_2,param_5);
  iVar1 = *piVar4;
  *piVar4 = iVar1 + -1;
  if (0 < iVar1 + -1) {
    return uVar5;
  }
  FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar4,param_2);
  return uVar5;
}



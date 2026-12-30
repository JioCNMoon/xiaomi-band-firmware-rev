// FUN_0c1e3b44 @ 0xc1e3b44  (thumb)

undefined4 FUN_0c1e3b44(int param_1,undefined8 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined8 uVar5;
  
  piVar4 = *(int **)(param_2 + -1);
  uVar3 = *(uint *)((int)param_2 + -4);
  uVar5 = FUN_0c1e3838(param_1,param_2,piVar4,uVar3,param_3);
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar1 != 6) {
    if ((0xfffffff4 < uVar3) && (iVar2 = *piVar4, *piVar4 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar1,piVar4,uVar3);
    }
    param_2[-1] = uVar5;
    uVar5 = FUN_0c1c7794(param_1,0x6c,(int)uVar5,iVar1,0x6c);
    if ((int)((ulonglong)uVar5 >> 0x20) != 6) {
      *param_2 = uVar5;
      return 0;
    }
  }
  return 0xffffffff;
}



// FUN_0c23e90c @ 0xc23e90c  (thumb)

undefined4 FUN_0c23e90c(int param_1,undefined8 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined8 uVar5;
  
  piVar4 = *(int **)(param_2 + -1);
  uVar3 = *(uint *)((int)param_2 + -4);
  uVar5 = FUN_0c23e5ec(param_1,param_2,piVar4,uVar3,param_3);
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar1 != 6) {
    if ((0xfffffff4 < uVar3) && (iVar2 = *piVar4, *piVar4 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar4,uVar3);
    }
    param_2[-1] = uVar5;
    uVar5 = FUN_0c223e3c(param_1,0x6c,(int)uVar5,iVar1,0x6c);
    if ((int)((ulonglong)uVar5 >> 0x20) != 6) {
      *param_2 = uVar5;
      return 0;
    }
  }
  return 0xffffffff;
}



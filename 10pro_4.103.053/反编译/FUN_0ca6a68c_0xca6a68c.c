// FUN_0ca6a68c @ 0xca6a68c  (thumb)

undefined4 FUN_0ca6a68c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar5 = *param_1;
  piVar4 = (int *)param_1[1];
  iVar3 = iVar5;
  if (piVar4 != (int *)0x0) {
    *piVar4 = iVar5;
    iVar3 = iRam200b926c;
  }
  iRam200b926c = iVar3;
  piVar2 = piVar4;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 4) = piVar4;
    piVar2 = piRam200b9270;
  }
  piRam200b9270 = piVar2;
  *param_1 = 0;
  param_1[1] = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  FUN_0ca61fb4(param_1,piVar4,0,(uint)bVar6,param_4);
  if (param_1 != (int *)0x0) {
    FUN_0ca6b144(param_1,param_1[0x13] & 3);
    if (-1 < param_1[0x13] << 0x12) {
      return 0;
    }
    FUN_0ca57fa0(param_1,0xca66a65);
    return 0;
  }
  return 0;
}



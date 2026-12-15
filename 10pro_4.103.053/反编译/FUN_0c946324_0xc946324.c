// FUN_0c946324 @ 0xc946324  (thumb)

int FUN_0c946324(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  ushort uVar6;
  undefined2 auStack_38 [2];
  ushort uStack_34;
  ushort uStack_32;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  uStack_32 = 0;
  if (*(char *)(param_1 + 0x1b) == '\0') {
    return 0;
  }
  piVar5 = (int *)(param_1 + 0x44);
  iVar1 = FUN_0ca42b98(piVar5);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = 2;
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x54);
    auStack_38[0] = 0x1c;
    uStack_2c = *(undefined2 *)(*(int *)(iVar3 + 4) + 8);
    uStack_30 = *(undefined4 *)(*(int *)(iVar3 + 4) + 0xc);
    uStack_2a = 7;
    iVar3 = FUN_0c9eb2c0(**(undefined4 **)(*(int *)(iVar3 + 4) + 4),&uStack_30,auStack_38,2,
                         &uStack_34,2);
    if ((-1 < iVar3) && (uStack_32 = uStack_34, uStack_34 == 0x5a49)) goto LAB_0c94657e;
    uVar6 = uStack_32;
    if (iVar1 == 1) break;
    iVar1 = 1;
  }
  FUN_0ca4ef40(0x1104,0,0x2cce47b4,0x2ce0c594,uStack_32);
  if (*(short *)(param_1 + 0x14) == -0x19dd) {
    uVar4 = 0x2cce3c5c;
  }
  else {
    uVar4 = 0x2cce3c64;
    if (*(short *)(param_1 + 0x14) != -0x19cf) {
      uVar4 = 0x2cce3c6c;
    }
  }
  FUN_0c9ef2d8(0x1103,0,0x393981d6,0x2ce0c568,uVar4,0,uVar6);
  (**(code **)(*(int *)(param_1 + 0x54) + 0x10))(*(int *)(param_1 + 0x54),0);
  iVar1 = *(int *)(param_1 + 0x54);
  (**(code **)(iVar1 + 0x1c))(iVar1,0);
  (**(code **)(iVar1 + 0x24))(iVar1,0);
  FUN_0ca545cc(70000);
  (**(code **)(iVar1 + 0x24))(iVar1,1);
  iVar1 = *(int *)(param_1 + 0x54);
  (**(code **)(iVar1 + 0x1c))(iVar1,1);
  FUN_0ca545cc(20000);
  (**(code **)(iVar1 + 0x1c))(iVar1,0);
  FUN_0ca545cc(100000);
  (**(code **)(iVar1 + 0x1c))(iVar1,1);
  FUN_0ca545cc(50000);
  FUN_0c94b9c0(*(int *)(*(int *)(param_1 + 0x54) + 4) + 4);
  FUN_0c944f1c(param_1);
  iVar1 = FUN_0c94493c(param_1,0x162,&uStack_32);
  if (iVar1 == 0) {
    uStack_32 = (ushort)*(byte *)(param_1 + 0x82) | uStack_32 & 0xfffe;
    uStack_30 = CONCAT22(uStack_32,0x162);
    FUN_0c9448b4(param_1,&uStack_30,4);
  }
  else {
    FUN_0ca4ef40(0x1103,0,0x2cce47ec,0x2ce0c594);
  }
  iVar1 = FUN_0c94493c(param_1,0x116,&uStack_32);
  if (iVar1 == 0) {
    uStack_32 = -(ushort)*(byte *)(param_1 + 0x83) & 2 | uStack_32 & 0xfffd;
  }
  else {
    FUN_0ca4ef40(0x1103,0,0x2cce4824,0x2ce0c594);
    iVar1 = FUN_0c94493c(param_1,0x116,&uStack_32);
    if (iVar1 != 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce4824,0x2ce0c594);
      goto LAB_0c9464da;
    }
  }
  uVar6 = -(ushort)*(byte *)(param_1 + 0x84) & 4 | uStack_32 & 0xfffb;
  uStack_30 = CONCAT22(uVar6,0x116);
  uStack_32 = uVar6;
  iVar1 = FUN_0c9448b4(param_1,&uStack_30,4);
  if (iVar1 < 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce4854,0x2ce0c594,uVar6);
  }
LAB_0c9464da:
  iVar1 = (**(code **)(*(int *)(param_1 + 0x54) + 0x10))(*(int *)(param_1 + 0x54),1);
  iVar3 = *piVar5;
  if (-1 < *(int *)(param_1 + 0x48) << 0x1d) {
    if (-1 < iVar3) {
      if (iVar3 == 0x7fffffff) {
        return -5;
      }
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      if (iVar2 == iVar3) {
        *piVar5 = iVar3 + 1;
        iVar1 = 0;
      }
      if (iVar2 == iVar3 && iVar1 == 0) {
        return -5;
      }
    }
    FUN_0ca67ffc(piVar5);
    return -5;
  }
  do {
    iVar3 = FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c94657e:
    iVar1 = *piVar5;
  } while (*(int *)(param_1 + 0x48) << 0x1d < 0);
  if (-1 < iVar1) {
    if (iVar1 == 0x7fffffff) {
      return 0;
    }
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    if (iVar2 == iVar1) {
      *piVar5 = iVar1 + 1;
      iVar3 = 0;
    }
    if (iVar2 == iVar1 && iVar3 == 0) {
      return 0;
    }
  }
  FUN_0ca67ffc(piVar5);
  return 0;
}



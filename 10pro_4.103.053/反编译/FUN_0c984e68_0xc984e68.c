// FUN_0c984e68 @ 0xc984e68  (thumb)

int FUN_0c984e68(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
    uVar2 = 0;
    iVar3 = 0;
LAB_0c984efa:
    FUN_0ca4ef40(3,0,0x2cceffd4,0x2ce0f634,0x2ccefe78,param_1,iVar3,iVar1,uVar2);
    return 0;
  }
  iVar1 = param_1[4];
  uVar2 = param_1[5];
  iVar3 = param_1[2];
  if (((iVar3 == 0) || (iVar1 == 0)) || (uVar2 == 0)) goto LAB_0c984efa;
  uVar4 = (uint)*(byte *)(param_1 + 8);
  if (uVar4 < 3) {
    if (uVar4 == 0) goto LAB_0c984e90;
  }
  else if (uVar4 != 4) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      iVar1 = 0x2cd72bec;
    }
    FUN_0ca4ef40(3,0,0x2ccf0028,0x2ce0f634,0x2ccefe78,iVar1,uVar4);
    return 0;
  }
  if (uVar2 < uVar4 + param_1[7]) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      iVar1 = 0x2cd72bec;
    }
    FUN_0ca4ef40(3,0,0x2ccf006c,0x2ce0f634,0x2ccefe78,iVar1,param_1[7],uVar4,uVar2);
    return 0;
  }
LAB_0c984e90:
  iVar1 = FUN_0ca58054(0x34);
  if (iVar1 == 0) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      iVar1 = 0x2cd72bec;
    }
    FUN_0ca4ef40(3,0,0x2ccf00b8,0x2ce0f634,0x2ccefe78,iVar1);
    return 0;
  }
  iVar3 = FUN_0ca58054(param_1[5]);
  *(int *)(iVar1 + 0x1c) = iVar3;
  if (iVar3 == 0) {
    iVar3 = *param_1;
    if (iVar3 == 0) {
      iVar3 = 0x2cd72bec;
    }
    FUN_0ca4ef40(3,0,0x2ccf00e8,0x2ce0f634,0x2ccefe78,iVar3,param_1[5]);
    FUN_0ca57f88(iVar1);
    return 0;
  }
  *(int **)(iVar1 + 0x18) = param_1;
  *(int *)(iVar1 + 8) = *param_1;
  *(int *)(iVar1 + 0xc) = param_1[4];
  *(undefined4 *)(iVar1 + 0x10) = 0x2ce0f64c;
  *(int *)(iVar1 + 0x14) = param_1[1];
  return iVar1;
}



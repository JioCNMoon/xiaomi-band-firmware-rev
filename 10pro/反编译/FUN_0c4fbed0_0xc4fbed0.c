// FUN_0c4fbed0 @ 0xc4fbed0  (thumb)

void FUN_0c4fbed0(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *param_3;
  if (param_3[7] == 0) {
    FUN_0c130d20(6,0x2cbbf03c,0x2cb7aa24,0x2cd2bd80,iVar3,param_2);
    return;
  }
  iVar1 = FUN_0c4f7738();
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cbbf07c,0x2cb7aa24,0x2cd2bd80,param_2);
    return;
  }
  uVar2 = FUN_0c4f7af4(iVar1,param_2,1);
  param_1[1] = uVar2;
  uVar2 = FUN_0c4f7af4(iVar1,param_2,2);
  *param_1 = uVar2;
  uVar2 = FUN_0c4f7af4(iVar1,param_2,4);
  param_1[3] = uVar2;
  iVar1 = FUN_0c4f7af4(iVar1,param_2,3);
  param_1[2] = iVar1;
  if (iVar1 < 1) {
    FUN_0c130d20(6,0x2cbbf0a8,0x2cb7aa24,0x2cd2bd80,iVar1);
  }
  if (param_2 == 0) {
    if (iVar3 == 10) {
      *param_1 = 20000;
      param_1[1] = 100;
      param_1[2] = 0x32;
      return;
    }
    *param_1 = 50000;
    param_1[1] = 400;
    param_1[2] = 100;
  }
  return;
}



// FUN_0c5919b8 @ 0xc5919b8  (thumb)

int * FUN_0c5919b8(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_1c [2];
  
  iVar3 = param_2[1];
  iVar2 = *(int *)(*param_2 + -0xc);
  *param_1 = *param_2;
  *(int *)((int)param_1 + iVar2) = iVar3;
  param_1[1] = 0;
  param_1[2] = 0;
  func_0x0c596e18(param_1 + 3,0,0x23);
  func_0x0c596e18((int)param_1 + 0x2f,0,0x81);
  func_0x0c596e18(param_1 + 0x2c,0,200);
  param_1[0x5e] = -1;
  auStack_1c[0] = 0;
  iVar2 = FUN_0c287824(0x2cdbc2dc,0,auStack_1c,1,0);
  param_1[0x5e] = iVar2;
  if (-1 < iVar2) {
    return param_1;
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc35d1c,0x2cc30ae0,iVar2,*puVar1);
  return param_1;
}



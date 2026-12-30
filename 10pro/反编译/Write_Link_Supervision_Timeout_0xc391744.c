// Write_Link_Supervision_Timeout @ 0xc391744  (thumb)

int * Write_Link_Supervision_Timeout(int *param_1,int *param_2)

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
  func_0x0c4c8980(param_1 + 3,0,0x23);
  func_0x0c4c8980((int)param_1 + 0x2f,0,0x81);
  func_0x0c4c8980(param_1 + 0x2c,0,0xc0);
  param_1[0x5e] = 0;
  param_1[0x5c] = -1;
  param_1[0x5d] = 0;
  *(undefined1 *)(param_1 + 0x5f) = 0;
  auStack_1c[0] = 0;
  iVar2 = FUN_0c22965c(0x2cd112b4,0,auStack_1c,1,0);
  param_1[0x5c] = iVar2;
  if (-1 < iVar2) {
    return param_1;
  }
  puVar1 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cd1237c,0x2cd12334,iVar2,*puVar1);
  return param_1;
}



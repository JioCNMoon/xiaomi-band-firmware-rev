// Write_Current_IAC_LAP @ 0xc3919f8  (FUN_0c3a2658)

undefined4 * Write_Current_IAC_LAP(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_1c [2];
  
  func_0x0c38fd8c(param_1 + 0x60,0x2cd123a4,param_2);
  *param_1 = 0x2cd1273c;
  param_1[0x60] = 0x2cd127d0;
  param_1[1] = 0;
  param_1[2] = 0;
  func_0x0c4c8980(param_1 + 3,0,0x23);
  func_0x0c4c8980((int)param_1 + 0x2f,0,0x81);
  func_0x0c4c8980(param_1 + 0x2c,0,0xc0);
  param_1[0x5c] = 0xffffffff;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  *(undefined1 *)(param_1 + 0x5f) = 0;
  func_0x0c39180c(param_1,param_2);
  auStack_1c[0] = 0;
  iVar1 = func_0x0c22965c(0x2cd112b4,0,auStack_1c,1,0);
  param_1[0x5c] = iVar1;
  if (-1 < iVar1) {
    return param_1;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(3,0x2cd1237c,0x2cd12334,iVar1,*puVar2);
  return param_1;
}



// FUN_0c9a8d84 @ 0xc9a8d84  (thumb)

int FUN_0c9a8d84(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  
  if ((cRam2011f2bc == '\a') || (param_2 == 0)) {
    return param_1;
  }
  FUN_0c99d024();
  puVar2 = (undefined2 *)FUN_0c99cb7c(param_1 + 0x12U & 0xffff);
  if (puVar2 != (undefined2 *)0x0) {
    puVar2[1] = (short)param_1;
    *puVar2 = 0x4000;
    puVar2[2] = 10;
    func_0x0cbbb388(puVar2 + 9,param_2,param_1,10,param_4);
    FUN_0c99cd68(0,0,puVar2);
  }
  if (iRam2011e540 == 0) {
    return 1;
  }
  iVar1 = FUN_0ca46318();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0xf6;
  }
  return iVar1;
}



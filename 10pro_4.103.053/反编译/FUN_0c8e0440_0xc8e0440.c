// FUN_0c8e0440 @ 0xc8e0440  (thumb)

undefined4 FUN_0c8e0440(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  piVar1 = (int *)FUN_0c1a00b4(param_1,1,0x2cccf01c);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    FUN_0c19fbac(param_1,0x2cccf028);
    iVar2 = *piVar1;
  }
  uVar3 = func_0x0c595dc8(iVar2);
  FUN_0c19e0f0(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0);
  return 1;
}



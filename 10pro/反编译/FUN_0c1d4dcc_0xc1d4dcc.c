// FUN_0c1d4dcc @ 0xc1d4dcc  (FUN_0c3a2658)

int FUN_0c1d4dcc(int param_1,byte *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = param_4;
  if (((param_3 == 0) || (uVar2 = *param_2 - 0x30, 9 < uVar2)) &&
     (iVar1 = func_0x0c1b48dc(*(undefined4 *)(param_1 + 0x10),param_2,param_3,uVar2,param_4),
     iVar1 != 0)) {
    return iVar1;
  }
  uVar3 = func_0x0c1d4b50(param_1,param_2,param_3);
  if ((int)((ulonglong)uVar3 >> 0x20) != 6) {
    iVar1 = func_0x0c1b5f30(*(undefined4 *)(param_1 + 0x10),(int)uVar3);
    return iVar1;
  }
  return 0;
}



// gnss_thread @ 0xc1d6ecc  (FUN_0c3a2658)

int gnss_thread(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = func_0x0c4c85b0(param_2);
  if (((iVar1 == 0) || (9 < *param_2 - 0x30)) &&
     (iVar2 = func_0x0c1b48dc(*(undefined4 *)(param_1 + 0x10),param_2,iVar1), iVar2 != 0)) {
    return iVar2;
  }
  uVar3 = func_0x0c1d4b50(param_1,param_2,iVar1);
  if ((int)((ulonglong)uVar3 >> 0x20) != 6) {
    iVar1 = func_0x0c1b5f30(*(undefined4 *)(param_1 + 0x10),(int)uVar3);
    return iVar1;
  }
  return 0;
}



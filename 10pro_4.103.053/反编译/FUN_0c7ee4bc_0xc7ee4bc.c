// FUN_0c7ee4bc @ 0xc7ee4bc  (thumb)

int FUN_0c7ee4bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc7ee50a);
    (*pcVar1)();
  }
  do {
    iVar3 = func_0x0c596e28(iVar2,0x2cdfa648);
    if (iVar3 != 0) {
      iVar3 = *(int *)(iVar2 + 0x18);
      goto joined_r0x0c7ee4ee;
    }
    iVar2 = func_0x0c597298(iVar2);
  } while (iVar2 != 0);
  iVar3 = *(int *)(param_1 + 0x18);
  iVar2 = param_1;
joined_r0x0c7ee4ee:
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_0c88e4f4();
  *(int *)(iVar2 + 0x18) = iVar3;
  func_0x0c595e50(iVar2,0xc7edf3d,0x27,0,param_4);
  return iVar3;
}



// FUN_0c11b964 @ 0xc11b964  (FUN_0c3a2658)

ulonglong FUN_0c11b964(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x78);
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc11b9a8);
    (*pcVar1)();
  }
  if (iVar3 == 4) {
    param_1 = *(int *)(param_1 + 0x80);
    func_0x0c116514(param_1);
    iVar3 = *(int *)(param_1 + 0x78);
  }
  if (iVar3 != 1) {
    if (iVar3 == 2) {
      uVar2 = *(uint *)(param_1 + 0x80);
      if (uVar2 != 0) {
        uVar2 = func_0x0c130b08(uVar2,0x9f,param_3,2,param_4);
      }
      return (ulonglong)uVar2;
    }
    return (ulonglong)*(uint *)(*(int *)(param_1 + 8) + 0xc0);
  }
  return *(ulonglong *)(param_1 + 0x80);
}



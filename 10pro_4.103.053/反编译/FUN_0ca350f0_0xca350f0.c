// FUN_0ca350f0 @ 0xca350f0  (thumb)

ulonglong FUN_0ca350f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x78);
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xca35134);
    (*pcVar1)();
  }
  if (iVar3 == 4) {
    param_1 = *(int *)(param_1 + 0x80);
    FUN_0ca2fd20(param_1);
    iVar3 = *(int *)(param_1 + 0x78);
  }
  if (iVar3 != 1) {
    if (iVar3 == 2) {
      uVar2 = *(uint *)(param_1 + 0x80);
      if (uVar2 != 0) {
        uVar2 = FUN_0ca4ed4c(uVar2,0x9f,param_3,2,param_4);
      }
      return (ulonglong)uVar2;
    }
    return (ulonglong)*(uint *)(*(int *)(param_1 + 8) + 200);
  }
  return *(ulonglong *)(param_1 + 0x80);
}



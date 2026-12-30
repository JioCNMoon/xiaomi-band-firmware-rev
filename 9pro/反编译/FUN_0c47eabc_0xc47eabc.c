// FUN_0c47eabc @ 0xc47eabc  (thumb)

void FUN_0c47eabc(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if ((*(uint *)(param_1 + 0xc) & 0x110) == 0x10) {
    uVar1 = func_0x0c434888(param_2);
    uVar2 = func_0x0c434888(*(undefined4 *)(param_1 + 0x10));
    if (uVar2 < uVar1) {
      iVar3 = FUN_0c4528cc(param_2);
      if (iVar3 != 0) {
        if (*(int *)(param_1 + 0x10) != 0) {
          FUN_0c08372c();
        }
        *(int *)(param_1 + 0x10) = iVar3;
      }
    }
    else {
      FUN_0c0669b4(*(undefined4 *)(param_1 + 0x10));
    }
  }
  return;
}



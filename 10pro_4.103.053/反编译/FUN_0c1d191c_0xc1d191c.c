// FUN_0c1d191c @ 0xc1d191c  (thumb)

undefined4 FUN_0c1d191c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_14 [2];
  
  iVar1 = *(int *)(param_1 + param_2 * 4 + 0x2cc);
  auStack_14[0] = param_3;
  if ((param_2 < *(int *)(param_1 + 0xc0)) || (-1 < iVar1)) {
    iVar1 = FUN_0ca27b7c(iVar1,0xe05,auStack_14);
    if (-1 < iVar1) {
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0ca40254(iVar1);
    FUN_0ca4ef40(3,0,0x2cbc7a84,0x2cd7798c,*puVar2);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbc79f4,0x2cd7798c);
  }
  return 0xffffffff;
}



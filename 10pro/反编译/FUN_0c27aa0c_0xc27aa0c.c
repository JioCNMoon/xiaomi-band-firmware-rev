// FUN_0c27aa0c @ 0xc27aa0c  (thumb)

void FUN_0c27aa0c(int param_1,int *param_2)

{
  int iVar1;
  
  iRam201036a0 = iRam201036a0 + 1;
  *param_2 = iRam201036a0;
  iVar1 = FUN_0c26edb0(0x201036b4,0x2cb4c3b0);
  if ((((iVar1 == 0) && (iVar1 = FUN_0c26edb0(0x201036b0,0x2cb4c1fc,*param_2), iVar1 == 0)) &&
      (iVar1 = FUN_0c26edb0(0x201036ac,0x2cb4c3c4,*param_2), iVar1 == 0)) &&
     (((iVar1 = FUN_0c26edb0(0x201036a4,0x2cb4c3e4,*param_2), iVar1 == 0 &&
       (iVar1 = FUN_0c26edb0(0x201036a4,0x2cb4c1fc,*param_2), iVar1 == 0)) &&
      ((*(int *)(param_1 + 0x24) != 0 &&
       (iVar1 = FUN_0c26edb0(0x201036b4,0x2cb4c3fc,*param_2), iVar1 == 0)))))) {
    FUN_0c27a794(*(undefined4 *)(param_1 + 0x24),*param_2);
    return;
  }
  return;
}



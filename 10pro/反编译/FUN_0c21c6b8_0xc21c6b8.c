// FUN_0c21c6b8 @ 0xc21c6b8  (FUN_0c3a2658)

void FUN_0c21c6b8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c1496e0();
  iVar2 = func_0x0c1468c4(uVar1,param_1,param_2);
  if (iVar2 < param_2) {
    *(undefined4 *)(param_1 + iVar2 * 4) = 0;
  }
  return;
}



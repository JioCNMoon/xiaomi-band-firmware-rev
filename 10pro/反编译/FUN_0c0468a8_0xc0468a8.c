// FUN_0c0468a8 @ 0xc0468a8  (FUN_0c3a2658)

undefined4 FUN_0c0468a8(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_18 [2];
  
  auStack_18[0] = 0;
  iVar1 = func_0x0c0464a4(param_1,param_2 | *(ushort *)(param_1 + 0x30),param_3,auStack_18);
  if (iVar1 != 1) {
    uVar2 = func_0x0c048ca8(param_3);
    return uVar2;
  }
  return auStack_18[0];
}



// FUN_0ca1e1ac @ 0xca1e1ac  (thumb)

undefined4 FUN_0ca1e1ac(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_3 & 3) != 1) {
    FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce26d4c,param_4);
    return 0xfffffff3;
  }
  iVar1 = FUN_0ca58054(0x18);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x14) = iVar1;
    return 0;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce26d4c,param_4);
  return 0xfffffff4;
}



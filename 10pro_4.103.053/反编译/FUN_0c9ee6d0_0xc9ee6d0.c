// FUN_0c9ee6d0 @ 0xc9ee6d0  (thumb)

undefined4 FUN_0c9ee6d0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_3 & 3) != 1) {
    FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce256fc,param_4);
    return 0xfffffff3;
  }
  iVar1 = FUN_0ca58054(8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = uRam2012d71c;
    *(int *)(param_1 + 0x14) = iVar1;
    return 0;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce256fc,param_4);
  return 0xfffffff4;
}



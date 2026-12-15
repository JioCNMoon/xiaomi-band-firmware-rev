// FUN_0c9f4990 @ 0xc9f4990  (thumb)

undefined4 FUN_0c9f4990(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf7938,0x22e,0,param_4,param_4);
  }
  else {
    iVar1 = FUN_0ca58054(0x14);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 8) = 1;
      *(undefined2 *)(iVar1 + 0xc) = 6;
      *param_2 = iVar1;
      return 0;
    }
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf7964,0x2ce2589c);
  return 0xfffffff4;
}



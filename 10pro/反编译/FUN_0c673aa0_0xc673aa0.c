// FUN_0c673aa0 @ 0xc673aa0  (thumb)

undefined4 FUN_0c673aa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *unaff_r4;
  
  *(undefined4 *)(param_1 + 2) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  iVar1 = FUN_0c66ced4(*(undefined1 *)(unaff_r4 + 0xe6),param_1);
  if (iVar1 == 0) {
    FUN_0c66e924(unaff_r4 + 2,0x6b,100);
    *unaff_r4 = 0x704;
    return 0;
  }
  return 3;
}



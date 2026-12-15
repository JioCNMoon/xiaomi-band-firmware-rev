// FUN_0c578878 @ 0xc578878  (thumb)

undefined4 FUN_0c578878(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 8) != 0 || *(int *)(param_2 + 0xc) != 0) {
    func_0x0c595e30(param_1 + 4,param_2 + 8,0xa0);
    *(undefined1 *)(param_1 + 2) = 1;
    uVar1 = *(undefined4 *)(param_2 + 0xc);
    *param_1 = *(undefined4 *)(param_2 + 8);
    param_1[1] = uVar1;
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cc3361c,0x2cc331a8);
  return 0xffffffff;
}



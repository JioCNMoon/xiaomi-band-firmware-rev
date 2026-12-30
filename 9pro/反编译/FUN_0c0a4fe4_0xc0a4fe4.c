// FUN_0c0a4fe4 @ 0xc0a4fe4  (thumb)

undefined4 FUN_0c0a4fe4(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_48;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  uStack_48 = num_connects(0);
  iVar1 = FUN_0c0a3702(0x200a018c);
  if (iVar1 == 0) {
    iVar1 = FUN_0c06e718(&uStack_48);
    if (iVar1 != 0) {
      func_0x0c4349f0(&iStack_3c,iVar1,0x2c);
    }
    iVar2 = algo_rhr(0x200a018c);
    if ((iVar2 == 0) && (iVar1 != 0)) {
      *param_1 = iStack_28 + 0x76c;
      param_1[1] = iStack_2c + 1;
      param_1[2] = iStack_30;
      param_1[3] = iStack_34;
      param_1[4] = iStack_38;
      param_1[5] = iStack_3c;
      return 0;
    }
  }
  return 0xffffffff;
}



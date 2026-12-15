// sc6651_set_cc_curr_2 @ 0xc8e3b1c  (thumb)

undefined4 sc6651_set_cc_curr_2(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c8e076c();
  uVar1 = func_0x0c596048();
  FUN_0c19e294(param_1,uVar1);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (0 < iVar2) {
    return 1;
  }
  iVar2 = FUN_0c8e3600(param_1,uVar1);
  *(undefined1 *)(iVar2 + 4) = 0;
  return 1;
}



// FUN_0c34e208 @ 0xc34e208  (thumb)

void FUN_0c34e208(undefined4 param_1,undefined4 *param_2,undefined1 param_3,uint param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_2f4 [60];
  undefined4 uStack_2b8;
  undefined2 uStack_2b4;
  undefined1 uStack_2b2;
  undefined2 uStack_2b0;
  undefined1 auStack_2ae [662];
  
  func_0x0c596e18(auStack_2f4,0,0x2dc);
  if (0x100 < param_4) {
    iVar1 = FUN_0c367338(4);
    if (iVar1 != 0) {
      FUN_0ca4ef40(4,0,0x2cbfad6c,param_4);
    }
    param_4 = 0x100;
  }
  uStack_2b8 = *param_2;
  uStack_2b4 = *(undefined2 *)(param_2 + 1);
  uStack_2b0 = (undefined2)param_4;
  uStack_2b2 = param_3;
  func_0x0c595e30(auStack_2ae,param_5,param_4);
  FUN_0c34c0e0(param_1,auStack_2f4,0x168);
  return;
}



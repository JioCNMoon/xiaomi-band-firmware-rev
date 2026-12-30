// FUN_0c31ee18 @ 0xc31ee18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c31ee18(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(code **)(_createPage + 0x178) != (code *)0x0) {
    (**(code **)(_createPage + 0x178))
              (*(undefined4 *)(param_1 + 0xc),*param_2,param_2[1],*(undefined2 *)(param_2 + 2),
               param_4);
  }
  return 3;
}



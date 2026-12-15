// FUN_0c6a7a58 @ 0xc6a7a58  (thumb)

undefined4 FUN_0c6a7a58(int *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (undefined2 *)0x0)) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
    *param_2 = *(undefined2 *)(*param_1 + 0x10);
  }
  return uVar1;
}



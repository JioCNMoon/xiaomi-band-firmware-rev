// FUN_0c3b286c @ 0xc3b286c  (thumb)

undefined4 FUN_0c3b286c(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x16;
  }
  else {
    (**(code **)(*param_1 + 0x5c))(*(undefined4 *)(param_2 + 4),param_1,0x2c7463f8);
    uVar1 = 0;
  }
  return uVar1;
}



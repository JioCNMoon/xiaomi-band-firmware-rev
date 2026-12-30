// FUN_0c3b2814 @ 0xc3b2814  (thumb)

undefined4 FUN_0c3b2814(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x16;
  }
  else {
    (**(code **)(*param_1 + 0x5c))(*(undefined4 *)(param_2 + 4),param_1,0x2c7463ec);
    uVar1 = 0;
  }
  return uVar1;
}



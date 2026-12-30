// FUN_0c3b27bc @ 0xc3b27bc  (thumb)

undefined4 FUN_0c3b27bc(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x16;
  }
  else {
    (**(code **)(*param_1 + 0x5c))(*(undefined4 *)(param_2 + 4),param_1,0x2c73e862);
    uVar1 = 0;
  }
  return uVar1;
}



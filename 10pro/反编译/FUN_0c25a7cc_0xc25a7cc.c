// FUN_0c25a7cc @ 0xc25a7cc  (thumb)

undefined4 FUN_0c25a7cc(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x128);
  if (*(int *)(param_2 + 0x18) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0x10000;
  }
  return uVar1;
}



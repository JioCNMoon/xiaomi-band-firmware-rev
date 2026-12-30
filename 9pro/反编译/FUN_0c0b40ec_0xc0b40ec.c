// FUN_0c0b40ec @ 0xc0b40ec  (thumb)

undefined4 FUN_0c0b40ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x21c);
  *param_4 = 0;
  param_4[1] = 0;
  if (iVar2 != 0) {
    uVar1 = (**(code **)(iVar2 + 0x54))();
    *param_4 = uVar1;
  }
  return 0;
}



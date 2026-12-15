// FUN_0c17118c @ 0xc17118c  (thumb)

int FUN_0c17118c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return 3;
  }
  if (param_2 == 0) {
    uVar2 = *(uint *)(param_1 + 8);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x40))(param_2);
    uVar2 = *(uint *)(param_1 + 8);
    if (uVar2 < uVar1) {
      FUN_0c175ce8(3,0x2cbdff60,0x1ce,0x2cd864ac,0x2cbdffa8,uVar1,uVar2);
      return 1;
    }
  }
  return (uint)(uVar2 < *(int *)(param_1 + 0xc) + param_3 + uVar1) << 1;
}



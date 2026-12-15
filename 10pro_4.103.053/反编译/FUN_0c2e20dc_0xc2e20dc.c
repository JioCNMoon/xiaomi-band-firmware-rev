// FUN_0c2e20dc @ 0xc2e20dc  (thumb)

int FUN_0c2e20dc(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1] | *param_1 << 0x10;
  uVar2 = param_2[1] | *param_2 << 0x10;
  if (uVar1 <= uVar2) {
    return -(uint)(uVar1 < uVar2);
  }
  return 1;
}



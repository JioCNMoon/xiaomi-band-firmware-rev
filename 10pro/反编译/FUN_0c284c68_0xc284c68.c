// FUN_0c284c68 @ 0xc284c68  (thumb)

int FUN_0c284c68(int *param_1,int *param_2)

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



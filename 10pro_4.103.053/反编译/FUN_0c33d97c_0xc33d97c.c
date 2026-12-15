// FUN_0c33d97c @ 0xc33d97c  (thumb)

uint FUN_0c33d97c(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x18) & 3;
  if (uVar1 != 0) {
    return uVar1;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  return param_2;
}



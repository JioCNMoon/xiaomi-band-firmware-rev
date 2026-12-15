// FUN_0c514db8 @ 0xc514db8  (thumb)

uint FUN_0c514db8(int *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint in_r12;
  uint uVar3;
  
  uVar3 = param_2 & 0xfff | param_3 << 0x10;
  param_4 = param_4 + -1;
  do {
    while( true ) {
      uVar2 = (int)(in_r12 + param_4) / 2;
      uVar1 = *(ushort *)(*param_1 + uVar2 * 8) & 0xfff |
              (uint)*(ushort *)(*param_1 + uVar2 * 8 + 2) << 0x10;
      if (uVar1 == uVar3) {
        return uVar2;
      }
      if (uVar1 < uVar3) break;
      param_4 = uVar2 - 1;
      if (param_4 < (int)in_r12) {
        return ~in_r12;
      }
    }
    in_r12 = uVar2 + 1;
  } while ((int)in_r12 <= param_4);
  return ~in_r12;
}



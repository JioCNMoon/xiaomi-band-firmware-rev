// FUN_0c186f2a @ 0xc186f2a  (thumb)

uint FUN_0c186f2a(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  if (*param_1 < *param_2) {
    uVar1 = 1;
  }
  else {
    uVar1 = (~(uint)(byte)param_1[5] << 0x18) >> 0x1f;
  }
  return uVar1;
}



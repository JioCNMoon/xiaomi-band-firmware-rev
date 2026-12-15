// FUN_0ca46540 @ 0xca46540  (thumb)

uint FUN_0ca46540(int param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 < 0x40) {
    uVar1 = *(uint *)(param_1 + ((int)param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}



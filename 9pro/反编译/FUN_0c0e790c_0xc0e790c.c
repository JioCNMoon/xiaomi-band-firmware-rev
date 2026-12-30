// FUN_0c0e790c @ 0xc0e790c  (thumb)

void FUN_0c0e790c(uint *param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = param_1 + param_2;
  while (param_1 < puVar1) {
    puVar1 = puVar1 + -1;
    uVar2 = *puVar1;
    *puVar1 = param_4 | uVar2 >> 1;
    param_4 = uVar2 << 0x1f;
  }
  return;
}



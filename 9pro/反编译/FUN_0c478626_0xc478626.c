// FUN_0c478626 @ 0xc478626  (thumb)

void FUN_0c478626(uint *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  
  if (param_1 != (uint *)0x0) {
    if (((uint)param_1 & 3) == 0) {
      puVar1 = (uint *)((int)param_1 + (param_3 & 0xfffffffc));
      for (; param_1 != puVar1; param_1 = param_1 + 1) {
        *param_1 = param_2 << 0x10 | param_2 << 0x18 | param_2 | param_2 << 8;
      }
      param_3 = param_3 - (param_3 & 0xfffffffc);
    }
    puVar1 = (uint *)(param_3 + (int)param_1);
    for (; param_1 != puVar1; param_1 = (uint *)((int)param_1 + 1)) {
      *(char *)param_1 = (char)param_2;
    }
  }
  return;
}



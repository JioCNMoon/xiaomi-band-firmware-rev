// FUN_0c3526ea @ 0xc3526ea  (thumb)

int FUN_0c3526ea(int param_1)

{
  uint uVar1;
  
  uVar1 = (*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10)) - 1;
  return *(int *)(*(int *)(param_1 + 4) + (uVar1 >> 9) * 4) + (uVar1 & 0x1ff) * 8;
}



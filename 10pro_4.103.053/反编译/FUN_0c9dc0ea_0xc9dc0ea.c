// FUN_0c9dc0ea @ 0xc9dc0ea  (thumb)

void FUN_0c9dc0ea(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x6c) & 0xfffffffe;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x6c) | 1;
  }
  *(uint *)(param_1 + 0x6c) = uVar1;
  return;
}



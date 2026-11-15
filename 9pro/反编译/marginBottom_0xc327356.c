// marginBottom @ 0xc327356  (thumb)

void marginBottom(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  puVar1 = param_1 + 9;
  do {
    puVar1 = puVar1 + -1;
    uVar2 = uVar3 << 0x1f;
    uVar3 = *puVar1 & 1;
    *puVar1 = uVar2 | *puVar1 >> 1;
  } while (puVar1 != param_1);
  return;
}



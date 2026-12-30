// FUN_0c5d06fc @ 0xc5d06fc  (thumb)

void FUN_0c5d06fc(void)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  
  if (puRam201220f0 == (ushort *)0x0) {
    return;
  }
  uVar4 = (uint)*puRam201220f0;
  if (uVar4 != 0) {
    puVar3 = puRam201220f0 + 2;
    puVar2 = puVar3 + uVar4 * 0x1a;
    uVar4 = 0;
    do {
      puVar1 = puVar3 + 0x18;
      puVar3 = puVar3 + 0x1a;
      if ((int)((uint)(byte)*puVar1 << 0x1e) < 0) {
        uVar4 = uVar4 + 1 & 0xffff;
      }
    } while (puVar3 != puVar2);
  }
  *puRam201220f0 = (ushort)uVar4;
  FUN_0c130d20(6,0x2cbf4e88,0x2cbb23e4,0x2cd41588,uVar4);
  return;
}



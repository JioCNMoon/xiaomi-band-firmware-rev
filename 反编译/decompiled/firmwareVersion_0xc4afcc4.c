/* firmwareVersion @ 0xc4afcc4 */

void firmwareVersion(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r6;
  undefined4 in_cr2;
  
  coprocessor_store(0xc,in_cr2,unaff_r4 + -0x2e8);
  *(char *)(unaff_r6 + 0x16) = (char)(unaff_r4 + 0x30);
  puVar1 = puRam0c4afd0c;
  func_0x0c130d74(4,uRam0c4afd08,uRam0c4afd04,uRam0c4afd00,unaff_r4 + 0x30);
  func_0x0c4afc3c();
  puVar2 = puRam0c4afd14;
  uVar3 = *puVar1;
  *puRam0c4afd10 = 0;
  *puVar2 = 0;
  func_0x0c4c7afc(uVar3);
  *puVar1 = 0;
  return;
}


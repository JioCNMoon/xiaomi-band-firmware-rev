// text_line_space @ 0xc7dead0  (FUN_0c3a2658)

undefined8 text_line_space(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = uRam2013cea4;
  puVar1 = (undefined4 *)set_flex_grow();
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = puVar1 + 2;
    do {
      if (*(char *)(puVar2 + 0x2c) != '\0') {
        func_0x0c2266f8(puVar2);
        func_0x0c226788(puVar2,0);
      }
      uVar3 = func_0x0c7d62a8(puVar2[0x2a],puVar2[0x2b]);
      if ((int)uVar3 == 0) {
        func_0x0c7d63f8(*puVar1,(int)((ulonglong)uVar3 >> 0x20),puVar2[0x2a],puVar2[0x2b],uVar4);
      }
      puVar2 = puVar2 + 0x32;
    } while (puVar2 != puVar1 + 0x66);
    func_0x0c7e12f0(puVar2);
    return 0x100000001;
  }
  return 0x600000000;
}



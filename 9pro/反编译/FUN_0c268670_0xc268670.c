// FUN_0c268670 @ 0xc268670  (thumb)

undefined1 * FUN_0c268670(void)

{
  undefined1 *puVar1;
  undefined4 in_r3;
  
  puVar1 = (undefined1 *)FUN_0c071170(0x6f);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 1;
    puVar1[1] = 1;
    puVar1[3] = 2;
    puVar1[7] = 8;
    puVar1[2] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    *(undefined1 **)(puVar1 + 0xb) = puVar1 + 0xf;
    func_0x0c4349f0(puVar1 + 0xf,0x200a85e2,0x30,0,in_r3);
    func_0x0c4349f0(puVar1 + 0x3f,0x200a8612,0x30);
  }
  return puVar1;
}



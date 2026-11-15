//  @ 0xc427af8  (thumb)

void FUN_0c427af8(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  puVar1 = (undefined4 *)func_0x0c071170(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 8;
    *(int *)(unaff_r7 + 4) = unaff_r6 * 0x50;
    uVar2 = func_0x0c071170(unaff_r6 * 0x50);
    puVar1[1] = uVar2;
    func_0x0c4349f0();
    *(char *)(puVar1 + 2) = (char)unaff_r6;
    func_0x0c339b04(1,puVar1,0xc);
  }
  if ((iRam200d5490 != 0) && (*(code **)(iRam200d5490 + 0x2c) != (code *)0x0)) {
    (**(code **)(iRam200d5490 + 0x2c))
              (*(undefined4 *)(unaff_r4 + 0x1c),*(undefined1 *)(unaff_r4 + 0x20));
  }
  if (*(char *)(unaff_r4 + 0x20) != '\0') {
    func_0x0c070790(*(undefined4 *)(unaff_r4 + 0x1c));
  }
  return;
}



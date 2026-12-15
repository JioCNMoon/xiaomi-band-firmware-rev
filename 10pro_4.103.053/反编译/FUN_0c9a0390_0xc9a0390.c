// FUN_0c9a0390 @ 0xc9a0390  (thumb)

void FUN_0c9a0390(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uStack_68;
  undefined1 auStack_66 [82];
  
  func_0x0cbbb510(&uStack_68,0,0x50);
  if (cRam2011eb46 == '\0') {
    if ((param_1 != 0) && (cRam2011eb44 == '\x01')) {
      if ((cRam2011eb26 != '\0') && (iVar2 = FUN_0c99e790(), iVar2 == 0x20)) {
        FUN_0c9a7d2c(0x2011eb10);
      }
      FUN_0c9a7a50(2);
      if (pcRam2011eb40 != (code *)0x0) {
        (*pcRam2011eb40)(0);
      }
    }
    pcVar1 = pcRam2011eb38;
    if (pcRam2011eb38 == (code *)0x0) {
      uStack_68 = 0x300;
      FUN_0c9a18dc((int)&uStack_68 + 1,auStack_66);
      puVar3 = (undefined4 *)0x2011eb28;
      do {
        puVar3 = puVar3 + 1;
        if ((code *)*puVar3 != (code *)0x0) {
          (*(code *)*puVar3)(0,&uStack_68);
        }
      } while (puVar3 != (undefined4 *)0x2011eb34);
      return;
    }
    pcRam2011eb38 = (code *)0x0;
    uStack_68 = 0x300;
    FUN_0c9a1810((int)&uStack_68 + 1,auStack_66);
    (*pcVar1)(0,&uStack_68);
  }
  return;
}



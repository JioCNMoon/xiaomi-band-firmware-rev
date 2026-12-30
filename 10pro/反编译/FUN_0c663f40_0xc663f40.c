// FUN_0c663f40 @ 0xc663f40  (thumb)

void FUN_0c663f40(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uStack_68;
  undefined1 auStack_66 [82];
  
  func_0x0c4c8980(&uStack_68,0,0x50);
  if (cRam20127fda == '\0') {
    if ((param_1 != 0) && (cRam20127fd8 == '\x01')) {
      if ((cRam20127fba != '\0') && (iVar2 = FUN_0c662378(), iVar2 == 0x20)) {
        battery_touch_palm(0x20127fa4);
      }
      FUN_0c66b3f0(2);
      if (pcRam20127fd4 != (code *)0x0) {
        (*pcRam20127fd4)(0);
      }
    }
    pcVar1 = pcRam20127fcc;
    if (pcRam20127fcc == (code *)0x0) {
      uStack_68 = 0x300;
      FUN_0c665490((int)&uStack_68 + 1,auStack_66);
      puVar3 = (undefined4 *)0x20127fbc;
      do {
        puVar3 = puVar3 + 1;
        if ((code *)*puVar3 != (code *)0x0) {
          (*(code *)*puVar3)(0,&uStack_68);
        }
      } while (puVar3 != (undefined4 *)0x20127fc8);
      return;
    }
    pcRam20127fcc = (code *)0x0;
    uStack_68 = 0x300;
    FUN_0c6653c4((int)&uStack_68 + 1,auStack_66);
    (*pcVar1)(0,&uStack_68);
  }
  return;
}



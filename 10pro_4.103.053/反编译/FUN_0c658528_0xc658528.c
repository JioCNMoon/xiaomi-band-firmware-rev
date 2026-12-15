// FUN_0c658528 @ 0xc658528  (thumb)

void FUN_0c658528(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  if ((iRam20106c4c != 0) && (*(undefined4 **)(iRam20106c4c + 4) != (undefined4 *)0x0)) {
    puVar2 = (undefined4 *)**(undefined4 **)(iRam20106c4c + 4);
    if (puVar2 != (undefined4 *)0x0) {
      cVar1 = func_0x0c597408();
      if (cVar1 == '\0') {
        uVar3 = 0x1c;
      }
      else {
        if (cVar1 != '\x01') {
          return;
        }
        uVar3 = 0x27;
      }
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_30 = *puVar2;
      uStack_36 = uVar3;
      (*pcRam200eae94)(auStack_3c);
    }
    return;
  }
  return;
}



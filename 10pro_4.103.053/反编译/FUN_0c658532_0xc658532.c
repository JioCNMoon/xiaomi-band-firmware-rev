// FUN_0c658532 @ 0xc658532  (thumb)

void FUN_0c658532(void)

{
  char cVar1;
  undefined4 *in_r3;
  undefined2 uVar2;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  in_r3 = (undefined4 *)*in_r3;
  if (in_r3 != (undefined4 *)0x0) {
    cVar1 = func_0x0c597408();
    if (cVar1 == '\0') {
      uVar2 = 0x1c;
    }
    else {
      if (cVar1 != '\x01') {
        return;
      }
      uVar2 = 0x27;
    }
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_30 = *in_r3;
    uStack_36 = uVar2;
    (*pcRam200eae94)(auStack_3c);
  }
  return;
}



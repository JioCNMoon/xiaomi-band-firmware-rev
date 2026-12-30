// FUN_0c66e184 @ 0xc66e184  (thumb)

void FUN_0c66e184(void)

{
  char cVar1;
  char cVar2;
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 *puStack_1c;
  undefined2 uStack_18;
  undefined4 uStack_16;
  undefined2 uStack_12;
  
  cVar2 = '\x03';
  puStack_1c = &uStack_24;
  uStack_1e = 0;
  uStack_18 = 0;
  uStack_24 = 0x10020;
  uStack_16 = 0;
  uStack_20 = 4;
  uStack_12 = 0;
  do {
    cVar1 = (**(code **)(iRam201287f8 + 0x1c))(7,&uStack_20);
    cVar2 = cVar2 + -1;
    if (cVar1 == '\0') {
      return;
    }
  } while (cVar2 != '\0');
  return;
}



// FUN_0c9aa95c @ 0xc9aa95c  (thumb)

void FUN_0c9aa95c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined1 *puStack_1c;
  undefined2 uStack_18;
  undefined4 uStack_16;
  undefined2 uStack_12;
  
  cVar2 = '\x03';
  puStack_1c = auStack_28 + param_2;
  uStack_1e = (undefined2)param_4;
  uStack_18 = (undefined2)((uint)param_4 >> 0x10);
  uStack_24 = 0x10020;
  uStack_20 = (undefined2)param_2;
  uStack_12 = uStack_1e;
  uStack_16 = param_4;
  do {
    cVar1 = (**(code **)(iRam2011f360 + 0x1c))(7,&uStack_20);
    cVar2 = cVar2 + -1;
    if (cVar1 == '\0') {
      return;
    }
  } while (cVar2 != '\0');
  return;
}



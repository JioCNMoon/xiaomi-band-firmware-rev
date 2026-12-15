// FUN_0c9aa9ae @ 0xc9aa9ae  (thumb)

char FUN_0c9aa9ae(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char cVar3;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined1 *puStack_24;
  short sStack_20;
  undefined2 uStack_1e;
  short sStack_1c;
  undefined2 uStack_1a;
  
  puStack_24 = (undefined1 *)&uStack_30;
  uStack_30 = 0x20120;
  uStack_2c = (undefined1)param_4;
  if (param_1 != (int *)0x0) {
    cVar3 = '\x03';
    uStack_26 = (undefined2)param_4;
    sStack_20 = (short)((uint)param_4 >> 0x10);
    uStack_1a = uStack_26;
    uStack_28 = 5;
    uStack_1e = uStack_26;
    sStack_1c = sStack_20;
    while( true ) {
      cVar1 = (**(code **)(iRam2011f360 + 0x1c))(7,&uStack_28);
      cVar3 = cVar3 + -1;
      if (cVar1 == '\0') break;
      if (cVar3 == '\0') {
        return cVar1;
      }
    }
    if (sStack_20 != 0) {
      iVar2 = FUN_0c99c990();
      *param_1 = iVar2;
      if (iVar2 != 0) {
        func_0x0cbbb388(iVar2,CONCAT22(uStack_1a,sStack_1c),sStack_20);
        return '\0';
      }
    }
  }
  return '\x03';
}



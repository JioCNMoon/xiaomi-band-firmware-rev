// FUN_0c9aa9ac @ 0xc9aa9ac  (thumb)

char FUN_0c9aa9ac(int *param_1)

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
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  puStack_24 = (undefined1 *)&uStack_30;
  uStack_30 = 0x20120;
  uStack_2c = 0;
  if (param_1 != (int *)0x0) {
    cVar3 = '\x03';
    uStack_26 = 0;
    sStack_20 = 0;
    uStack_1a = 0;
    uStack_1e = 0;
    uStack_1c = 0;
    uStack_28 = 5;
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
        func_0x0cbbb388(iVar2,CONCAT22(uStack_1a,uStack_1c),sStack_20);
        return '\0';
      }
    }
  }
  return '\x03';
}



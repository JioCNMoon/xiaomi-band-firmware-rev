// FUN_0c307958 @ 0xc307958  (thumb)

undefined4 FUN_0c307958(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = 0;
  while( true ) {
    uVar2 = setMode(iVar1);
    if (((int)uVar2 != 0) && (*(int *)((int)uVar2 + 8) == param_1)) break;
    iVar1 = (int)((ulonglong)uVar2 >> 0x20) + 1;
    if (iVar1 == 100) {
      return 0;
    }
  }
  return 1;
}



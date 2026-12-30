// FUN_0c3078d0 @ 0xc3078d0  (thumb)

undefined4 FUN_0c3078d0(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  iVar1 = 0;
  pcVar3 = (char *)(param_1 + -1);
  do {
    iVar2 = 0;
    while( true ) {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '\0') {
        return 0;
      }
      if ((iVar2 == 0xff) || (iVar1 == 100)) {
        return 0xffffffff;
      }
      uVar4 = FUN_0c306f78();
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 != 0) break;
      iVar2 = iVar2 + 1;
    }
    iVar1 = iVar1 + 1;
  } while( true );
}



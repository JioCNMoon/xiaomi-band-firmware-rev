// FUN_0c3078d2 @ 0xc3078d2  (thumb)

undefined4 FUN_0c3078d2(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  pcVar2 = (char *)(param_1 + -1);
  do {
    iVar1 = 0;
    while( true ) {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 == '\0') {
        return 0;
      }
      if ((iVar1 == 0xff) || (param_2 == 100)) {
        return 0xffffffff;
      }
      uVar3 = FUN_0c306f78();
      param_2 = (int)((ulonglong)uVar3 >> 0x20);
      if ((int)uVar3 != 0) break;
      iVar1 = iVar1 + 1;
    }
    param_2 = param_2 + 1;
  } while( true );
}



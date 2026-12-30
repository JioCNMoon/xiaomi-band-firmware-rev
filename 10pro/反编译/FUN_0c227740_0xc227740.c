// FUN_0c227740 @ 0xc227740  (thumb)

undefined4 FUN_0c227740(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    while( true ) {
      iVar1 = FUN_0c13065c(param_2,*puVar2);
      if (iVar1 < 0) break;
      if (iVar1 == 0) {
        if (*(char *)(puVar2 + 2) == '\0') {
          return 0;
        }
        return puVar2[1];
      }
      puVar2 = (undefined4 *)puVar2[6];
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
    }
    puVar2 = (undefined4 *)puVar2[5];
  } while( true );
}



// FUN_0c360ee8 @ 0xc360ee8  (thumb)

undefined4 FUN_0c360ee8(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x20102c80;
  puVar2 = (undefined4 *)0x20102c80;
  do {
    pcVar3 = (char *)*puVar2;
    if (pcVar3 != (char *)0x0) {
      if (*(code **)(pcVar3 + 0x30) == (code *)0x0) {
        iVar1 = 1;
      }
      else {
        iVar1 = (**(code **)(pcVar3 + 0x30))();
      }
      if (((((byte)pcVar3[9] == param_1) && (*pcVar3 != '\0')) && (*(char *)(puVar2 + 1) != '\x02'))
         && (iVar1 != 0)) {
        do {
          pcVar3 = (char *)*puVar4;
          if (((pcVar3 != (char *)0x0) && (*(int *)(pcVar3 + 0x24) != 0)) &&
             ((*pcVar3 != '\0' && ((byte)pcVar3[9] == param_1)))) {
            *(undefined1 *)(puVar4 + 1) = 1;
            (**(code **)(pcVar3 + 0x24))(0xc360cb9);
          }
          puVar4 = puVar4 + 2;
        } while (puVar4 != (undefined4 *)0x20102d48);
        return 0;
      }
    }
    puVar2 = puVar2 + 2;
    if (puVar2 == (undefined4 *)0x20102d48) {
      iVar1 = FUN_0c367338(7);
      if (iVar1 != 0) {
        FUN_0ca4ef40(7,0,0x2cbff304,0x2cda120c);
      }
      FUN_0c356598(param_1,1);
      return 0;
    }
  } while( true );
}



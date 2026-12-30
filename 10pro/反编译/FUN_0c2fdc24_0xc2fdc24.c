// FUN_0c2fdc24 @ 0xc2fdc24  (thumb)

undefined4 FUN_0c2fdc24(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x2010463c;
  puVar2 = (undefined4 *)0x2010463c;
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
            (**(code **)(pcVar3 + 0x24))(&UNK_0c3bda09);
          }
          puVar4 = puVar4 + 2;
        } while (puVar4 != (undefined4 *)0x201046dc);
        return 0;
      }
    }
    puVar2 = puVar2 + 2;
    if (puVar2 == (undefined4 *)0x201046dc) {
      iVar1 = FUN_0c3042a4(7);
      if (iVar1 != 0) {
        FUN_0c130d20(7,0x2cb55f70,0x2ccffcc0);
      }
      FUN_0c2f5298(param_1,1);
      return 0;
    }
  } while( true );
}



// FUN_0c72d87c @ 0xc72d87c  (thumb)

void FUN_0c72d87c(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_3 != (undefined1 *)0x0) && (iVar1 = FUN_0c7358a4(*param_3), iVar1 != 0)) {
    puVar2 = *(undefined4 **)(iVar1 + 0x48);
    if (puVar2 != (undefined4 *)0x0) {
      do {
        if (*(undefined4 **)(iVar1 + 0x60) == puVar2) break;
        if (*(short *)(puVar2 + 5) == *(short *)(param_3 + 2)) {
          *puVar2 = 0;
          if (*(char *)(iVar1 + 0x149) == '\0') {
            *(undefined1 *)(iVar1 + 0x149) = 1;
          }
          FUN_0c72d3a0(iVar1,puVar2,0,0,0x102,0x70);
          status_init(param_3);
          return;
        }
        puVar2 = (undefined4 *)puVar2[-2];
      } while (puVar2 != (undefined4 *)0x0);
    }
  }
  status_init(param_3);
  return;
}



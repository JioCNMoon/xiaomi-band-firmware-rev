// FUN_0c9b60b0 @ 0xc9b60b0  (thumb)

void FUN_0c9b60b0(char *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)func_0x0ca00c98(0x200eb7d4);
  puVar2 = (undefined4 *)func_0x0ca00d88(0x200eb7d4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    if ((*param_1 == '\x03') && (*(int *)(param_1 + 4) == 3)) {
      (*(code *)puVar2[4])(*puVar2,param_1);
    }
    else if ((((int)((uint)*(byte *)((int)puVar2 + 0x1d) << 0x1f) < 0) || (puVar1 == puVar2)) &&
            (iVar3 = (*(code *)puVar2[4])(*puVar2,param_1), iVar3 != 0)) {
      if (*param_1 != '\0') {
        return;
      }
      FUN_0c981584(0x2c,0,1);
      return;
    }
    puVar2 = (undefined4 *)func_0x0ca00330(0x200eb7d4,puVar2);
  } while( true );
}



// FUN_0c9b5fe0 @ 0xc9b5fe0  (thumb)

void FUN_0c9b5fe0(int param_1,byte param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)func_0x0ca00d88(0x200eb7d4);
  do {
    if (piVar2 == (int *)0x0) {
LAB_0c9b6016:
      FUN_0c9b5e80();
      puVar3 = (undefined4 *)func_0x0ca00d88(0x200eb7d4);
      if (puVar3 != (undefined4 *)0x0) {
        bVar1 = true;
        do {
          while( true ) {
            if (((int)((uint)*(byte *)((int)puVar3 + 0x1d) << 0x1f) < 0) && (bVar1)) break;
            (*(code *)puVar3[3])(*puVar3,0);
            puVar3 = (undefined4 *)func_0x0ca00330(0x200eb7d4,puVar3);
            if (puVar3 == (undefined4 *)0x0) {
              return;
            }
          }
          (*(code *)puVar3[3])(*puVar3,1);
          puVar3 = (undefined4 *)func_0x0ca00330(0x200eb7d4,puVar3);
          bVar1 = false;
        } while (puVar3 != (undefined4 *)0x0);
      }
      return;
    }
    if (*piVar2 == param_1) {
      if (*(byte *)(piVar2 + 7) != 0) {
        param_2 = *(byte *)(piVar2 + 7);
      }
      *(byte *)((int)piVar2 + 0x1d) = *(byte *)((int)piVar2 + 0x1d) & 0xfe | param_2 & 1;
      goto LAB_0c9b6016;
    }
    piVar2 = (int *)func_0x0ca00330(0x200eb7d4);
  } while( true );
}



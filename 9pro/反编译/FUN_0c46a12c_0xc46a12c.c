// FUN_0c46a12c @ 0xc46a12c  (thumb)

ushort * FUN_0c46a12c(undefined4 *param_1,uint param_2)

{
  ushort *puVar1;
  
  do {
    if (param_1 == (undefined4 *)0x0) {
      return (ushort *)0x0;
    }
    if ((*(ushort *)(param_1 + 2) < param_2) && (param_2 <= *(ushort *)((int)param_1 + 10))) {
      for (puVar1 = (ushort *)*param_1; puVar1 != (ushort *)0x0; puVar1 = *(ushort **)(puVar1 + -2))
      {
        if (param_2 == puVar1[1]) {
          return puVar1;
        }
        if (param_2 == *puVar1) {
          return puVar1;
        }
      }
    }
    param_1 = (undefined4 *)param_1[-1];
  } while( true );
}



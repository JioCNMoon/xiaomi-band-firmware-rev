// FUN_0c3288f8 @ 0xc3288f8  (thumb)

undefined2 * FUN_0c3288f8(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined2 *puVar2;
  
  puVar2 = *(undefined2 **)(*piRam200d513c + 8);
  do {
    if (puVar2 == (undefined2 *)0x0) {
      return (undefined2 *)0x0;
    }
    if (*(byte *)(puVar2 + 5) == param_2) {
      iVar1 = FUN_0c3272b0(*puVar2);
      iVar1 = FUN_0c31690c(iVar1 + 0x20,param_1);
      if (iVar1 != 0) {
        if (param_2 == 1) {
          return puVar2;
        }
        if (puVar2[6] == 0) {
          return puVar2;
        }
      }
    }
    puVar2 = *(undefined2 **)(puVar2 + -2);
  } while( true );
}



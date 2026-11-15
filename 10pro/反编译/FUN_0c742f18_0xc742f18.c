// FUN_0c742f18 @ 0xc742f18  (FUN_0c3a2658)

void FUN_0c742f18(undefined4 param_1,undefined4 param_2,short *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)*puRam2013bdbc;
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0c742f54:
      func_0x0c780c60(param_3);
      return;
    }
    if (*(short *)(puVar2 + 0x1d) == *param_3) {
      bVar1 = *(byte *)(puVar2 + 0x1e);
      if (bVar1 < 10) {
        if (7 < bVar1) {
          func_0x0c740a94();
          func_0x0c780c60(param_3);
          return;
        }
        if (bVar1 == 2) {
LAB_0c742f74:
          func_0x0c7425c0(*puVar2,puVar2,*(undefined2 *)((int)puVar2 + 0x76),
                          *(undefined1 *)((int)puVar2 + 0x79),4,0,3);
          func_0x0c780c60(param_3);
          return;
        }
      }
      else if (bVar1 == 0x83) goto LAB_0c742f74;
      func_0x0c741124(puVar2,0x409);
      goto LAB_0c742f54;
    }
    puVar2 = (undefined4 *)puVar2[-2];
  } while( true );
}



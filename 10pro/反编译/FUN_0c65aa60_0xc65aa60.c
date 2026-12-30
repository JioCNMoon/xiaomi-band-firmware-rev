// FUN_0c65aa60 @ 0xc65aa60  (thumb)

void FUN_0c65aa60(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (puRam2012771c != (undefined4 *)0x0) {
    FUN_0c6563d4(puRam2012771c + 1);
    FUN_0c6563a4(*puRam2012771c);
    FUN_0c6563d4(puRam2012771c);
    while( true ) {
      puVar1 = puRam2012771c;
      FUN_0c65634c(puRam2012771c[3]);
      puVar2 = (undefined4 *)puVar1[2];
      if (puVar2 == (undefined4 *)0x0) break;
      puVar4 = (undefined4 *)*puVar2;
      puVar1[2] = puVar2[1];
      FUN_0c6560e0();
      for (iVar3 = puVar1[2]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
      }
      FUN_0c6563a4(puVar1[3]);
      *(undefined2 *)(puVar4 + 1) = 0xff;
      FUN_0c65616c(*puVar4);
    }
    FUN_0c6563a4(puVar1[3]);
    puVar1 = puRam2012771c;
    while( true ) {
      FUN_0c65634c(puVar1[3]);
      if (puVar1[2] == 0) break;
      puVar1[2] = *(undefined4 *)(puVar1[2] + 4);
      FUN_0c6560e0();
      for (iVar3 = puVar1[2]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
      }
      FUN_0c6563a4(puVar1[3]);
    }
    FUN_0c6563a4(puVar1[3]);
    FUN_0c6563d4(puVar1 + 3);
  }
  FUN_0c6560e0(puRam2012771c);
  puRam2012771c = (undefined4 *)0x0;
  return;
}



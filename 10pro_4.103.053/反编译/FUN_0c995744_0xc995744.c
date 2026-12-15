// FUN_0c995744 @ 0xc995744  (thumb)

void FUN_0c995744(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (puRam2011e210 != (undefined4 *)0x0) {
    FUN_0c991acc(puRam2011e210 + 1);
    FUN_0c991a9c(*puRam2011e210);
    FUN_0c991acc(puRam2011e210);
    while( true ) {
      puVar1 = puRam2011e210;
      FUN_0c991a44(puRam2011e210[3]);
      puVar2 = (undefined4 *)puVar1[2];
      if (puVar2 == (undefined4 *)0x0) break;
      puVar4 = (undefined4 *)*puVar2;
      puVar1[2] = puVar2[1];
      FUN_0c9917bc();
      for (iVar3 = puVar1[2]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
      }
      FUN_0c991a9c(puVar1[3]);
      *(undefined2 *)(puVar4 + 1) = 0xff;
      FUN_0c991860(*puVar4);
    }
    FUN_0c991a9c(puVar1[3]);
    puVar1 = puRam2011e210;
    while( true ) {
      FUN_0c991a44(puVar1[3]);
      if (puVar1[2] == 0) break;
      puVar1[2] = *(undefined4 *)(puVar1[2] + 4);
      FUN_0c9917bc();
      for (iVar3 = puVar1[2]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
      }
      FUN_0c991a9c(puVar1[3]);
    }
    FUN_0c991a9c(puVar1[3]);
    FUN_0c991acc(puVar1 + 3);
  }
  FUN_0c9917bc(puRam2011e210);
  puRam2011e210 = (undefined4 *)0x0;
  return;
}



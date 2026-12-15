// FUN_0c3651a4 @ 0xc3651a4  (thumb)

void FUN_0c3651a4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    FUN_0ca4ef40(7,0,0x2cc004c8,0x2cda13d4,param_1);
  }
  puVar3 = (undefined4 *)*puRam20102d6c;
  puVar4 = puRam20102d6c;
  do {
    bVar5 = puVar4 == (undefined4 *)0x20102d6c;
    puVar2 = puVar4;
    puVar4 = puVar3;
    if (bVar5) {
      return;
    }
    while (puVar2[0x1b] != param_1) {
      bVar5 = puVar4 == (undefined4 *)0x20102d6c;
      puVar2 = puVar4;
      puVar4 = (undefined4 *)*puVar4;
      if (bVar5) {
        return;
      }
    }
    FUN_0c35ad70(6,(int)puVar2 + 0x25);
    iVar1 = FUN_0c367338(7);
    if (iVar1 != 0) {
      FUN_0ca4ef40(7,0,0x2cc004e8,0x2cda13d4,*(undefined2 *)(puVar2 + 0xc));
    }
    FUN_0c364d90(puVar2,1);
    puVar3 = (undefined4 *)*puVar4;
  } while( true );
}



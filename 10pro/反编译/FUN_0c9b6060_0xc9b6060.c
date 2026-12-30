// FUN_0c9b6060 @ 0xc9b6060  (thumb)

void FUN_0c9b6060(void)

{
  bool bVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 in_r3;
  int iVar4;
  
  FUN_0c9b5e80();
  puVar2 = (undefined4 *)func_0x0ca00d88(0x200eb7d4);
  if (puVar2 != (undefined4 *)0x0) {
    bVar1 = true;
    do {
      while( true ) {
        iVar4 = (uint)*(byte *)((int)puVar2 + 0x1d) << 0x1f;
        pcVar3 = (code *)puVar2[3];
        if ((iVar4 < 0) && (bVar1)) break;
        (*pcVar3)(*puVar2,0,pcVar3,iVar4,in_r3);
        puVar2 = (undefined4 *)func_0x0ca00330(0x200eb7d4,puVar2);
        if (puVar2 == (undefined4 *)0x0) {
          return;
        }
      }
      (*pcVar3)(*puVar2,1,pcVar3,iVar4,in_r3);
      puVar2 = (undefined4 *)func_0x0ca00330(0x200eb7d4,puVar2);
      bVar1 = false;
    } while (puVar2 != (undefined4 *)0x0);
  }
  return;
}



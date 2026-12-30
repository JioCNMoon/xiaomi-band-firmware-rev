// FUN_0c9b61a4 @ 0xc9b61a4  (thumb)

void FUN_0c9b61a4(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 in_r3;
  
  uRam2013fe28 = 0;
  iVar2 = func_0x0ca00c98(0x200eb7d4);
  if (iVar2 != 0) {
    *(byte *)(iVar2 + 0x1d) = *(byte *)(iVar2 + 0x1d) | 1;
  }
  FUN_0c9b5e80();
  puVar3 = (undefined4 *)func_0x0ca00d88(0x200eb7d4);
  if (puVar3 != (undefined4 *)0x0) {
    bVar1 = true;
    do {
      while( true ) {
        iVar2 = (uint)*(byte *)((int)puVar3 + 0x1d) << 0x1f;
        pcVar4 = (code *)puVar3[3];
        if ((iVar2 < 0) && (bVar1)) break;
        (*pcVar4)(*puVar3,0,pcVar4,iVar2,in_r3);
        puVar3 = (undefined4 *)func_0x0ca00330(0x200eb7d4,puVar3);
        if (puVar3 == (undefined4 *)0x0) {
          return;
        }
      }
      (*pcVar4)(*puVar3,1,pcVar4,iVar2,in_r3);
      puVar3 = (undefined4 *)func_0x0ca00330(0x200eb7d4,puVar3);
      bVar1 = false;
    } while (puVar3 != (undefined4 *)0x0);
  }
  return;
}



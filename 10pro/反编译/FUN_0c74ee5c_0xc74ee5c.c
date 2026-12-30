// FUN_0c74ee5c @ 0xc74ee5c  (thumb)

void FUN_0c74ee5c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  
  while (iVar2 = FUN_0c72acd0(*piRam2013c118 + 0x50), iVar2 != 0) {
    puVar3 = *(undefined4 **)(iVar2 + 0xc);
    if (puVar3 != (undefined4 *)0x0) {
      if (-1 < (int)((uint)*(byte *)(iVar2 + 7) << 0x1f)) {
        status_init(*puVar3);
        puVar3 = *(undefined4 **)(iVar2 + 0xc);
      }
      status_init(puVar3);
    }
    status_init(iVar2 + -8);
  }
  while (puVar4 = (undefined1 *)FUN_0c72acd0(*piRam2013c118 + 0x58), puVar4 != (undefined1 *)0x0) {
    update_train_info_bak(*(undefined4 *)(puVar4 + 0x10));
    if (((int)((uint)(byte)puVar4[2] << 0x1e) < 0) && (*(code **)(puVar4 + 0xc) != (code *)0x0)) {
      (**(code **)(puVar4 + 0xc))(*puVar4,6,0);
    }
    status_init(*(undefined4 *)(puVar4 + 0x14));
    status_init(*(undefined4 *)(puVar4 + 0x18));
    status_init(*(undefined4 *)(puVar4 + 0x1c));
    status_init(puVar4 + -8);
  }
  status_init(*(undefined4 *)(*piRam2013c118 + 0x80));
  status_init(*(undefined4 *)(*piRam2013c118 + 0x84));
  piVar1 = piRam2013c118;
  *(undefined4 *)(*piRam2013c118 + 0x80) = 0;
  *(undefined4 *)(*piVar1 + 0x84) = 0;
  return;
}



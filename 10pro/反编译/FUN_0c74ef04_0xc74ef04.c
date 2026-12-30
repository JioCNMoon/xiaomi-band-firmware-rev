// FUN_0c74ef04 @ 0xc74ef04  (thumb)

void FUN_0c74ef04(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c7647c8(&UNK_0c80ba59,2);
  FUN_0c761bcc();
  FUN_0c73e434(0x200e7884);
  if (param_1 != 0) {
    puVar1 = (uint *)FUN_0c72acd0(*piRam2013c118 + 0x20);
    while (puVar1 != (uint *)0x0) {
      uVar4 = *puVar1 & 0xff00;
      if (uVar4 == 0x400) {
        uStack_24 = puVar1[5];
        uStack_20 = 0;
        uStack_1c = 0;
        puVar3 = &uStack_24;
      }
      else {
        if (uVar4 < 0x401) {
          if ((uVar4 == 0x100) || (uVar4 == 0x200)) {
            puVar1[1] = *(uint *)puVar1[4];
          }
        }
        else if (uVar4 == 0xb000) {
          status_init(*(undefined4 *)(puVar1[4] + 0xc));
        }
        puVar3 = (uint *)0x0;
      }
      FUN_0c74afec(puVar1,0,puVar3,0x100);
      puVar1 = (uint *)FUN_0c72acd0(*piRam2013c118 + 0x20);
    }
    while (iVar2 = FUN_0c72acd0(*piRam2013c118 + 8), iVar2 != 0) {
      if (*(int *)(iVar2 + 8) != 0) {
        status_init();
      }
      if (*(int *)(iVar2 + 0xc) != 0) {
        status_init();
      }
      if (*(int *)(iVar2 + 0x10) != 0) {
        status_init();
      }
      if (*(int *)(iVar2 + 0x14) != 0) {
        status_init();
      }
      status_init(iVar2 + -8);
    }
    FUN_0c72af0c(*piRam2013c118);
    reset_setting(*piRam2013c118 + 0x18);
    FUN_0c780c98(uRam2013bd98);
    reset_setting(*piRam2013c118 + 0x10);
    FUN_0c780ca8(uRam2013bd98);
    FUN_0c74ee5c();
    status_init(*(undefined4 *)(*piRam2013c118 + 0x28));
    status_init(*piRam2013c118);
    FUN_0c72b5c8(param_1);
    piRam2013c118 = (int *)0x0;
  }
  return;
}



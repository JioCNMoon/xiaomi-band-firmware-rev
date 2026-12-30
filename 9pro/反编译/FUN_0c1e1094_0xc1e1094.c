// FUN_0c1e1094 @ 0xc1e1094  (thumb)

void FUN_0c1e1094(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  short sStack_10;
  short sStack_e;
  short sStack_c;
  short sStack_a;
  
  FUN_0c03af58(1,0x2c6844b7);
  do {
    do {
      FUN_0c03c146(iRam200bfc68 + 500);
    } while (*(char *)(iRam200bfc68 + 0x1e4) == '\0');
    iVar2 = *(int *)(iRam200bfc68 + 0x1ac);
    sStack_10 = *(short *)(iRam200bfc68 + 0x19e);
    bVar4 = *(int *)(iRam200bfc68 + 0x98) == iVar2;
    if (bVar4) {
      iVar2 = 0;
    }
    sStack_e = (short)iVar2;
    if (!bVar4) {
      sStack_e = (short)*(undefined4 *)(iRam200bfc68 + 0x1b4);
    }
    sStack_e = sStack_e + *(short *)(iRam200bfc68 + 0x1a0);
    sStack_c = (*(short *)(iRam200bfc68 + 0x1a2) + 1) - sStack_10;
    sStack_a = (*(short *)(iRam200bfc68 + 0x1a4) + 1) - *(short *)(iRam200bfc68 + 0x1a0);
    iVar2 = FUN_0c2fe1b4(*(undefined4 *)(iRam200bfc68 + 0x1a8),0x2807,&sStack_10);
    if (iVar2 < 0) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c1d97ec(3,0x2c6843f8,0x94,0x2c684ea4,0x2c6844c7,*puVar1);
    }
    iVar2 = iRam200bfc68;
    if (*(char *)(iRam200bfc68 + 0x1dc) != '\0') {
      puVar1 = (undefined4 *)(iRam200bfc68 + 0x1a8);
      if (*(int *)(iRam200bfc68 + 0x1e0) == *(int *)(iRam200bfc68 + 0x1ac)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(iRam200bfc68 + 0x1b4);
      }
      *(undefined4 *)(iRam200bfc68 + 0x1d8) = uVar3;
      iVar2 = FUN_0c2fe1b4(*puVar1,0x2816,iVar2 + 0x1c0);
      if (iVar2 < 0) {
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c1d97ec(3,0x2c6843f8,0xf7,0x2c684de7,0x2c6844e5,*puVar1);
      }
    }
  } while( true );
}



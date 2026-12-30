// FUN_0c5c0038 @ 0xc5c0038  (thumb)

void FUN_0c5c0038(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 unaff_r5;
  int unaff_r7;
  undefined1 *puVar3;
  
  FUN_0c5be440(param_1 + 2);
  if (*(char *)((int)param_1 + 0x1f) == '\x03') {
    uRam201202f4 = unaff_r5;
  }
  FUN_0c5be008(param_1);
  FUN_0c5be8b4(param_1);
  uRam201202f4 = 0;
  *(undefined1 *)(param_1 + 0x12) = 1;
  *param_1 = iRam200dcc6c;
  iRam200dcc6c = iRam200dcc6c + 1;
  FUN_0c5be9e4(unaff_r7 + 0x30);
  iVar1 = FUN_0c3ff4a4();
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r7 + 0x30) = 0x14111213;
    *(undefined2 *)(unaff_r7 + 0x34) = 0xe0f;
    puVar3 = (undefined1 *)(unaff_r7 + 0x30);
    do {
      while( true ) {
        puVar2 = puVar3 + 1;
        iVar1 = FUN_0c9e5158(0x11,*puVar3,&UNK_0c67f069,0);
        puVar3 = puVar2;
        if (iVar1 != 0) break;
        FUN_0c130d20(3,0x2cb8b7cc,0x2cbf01bc,0x2cd405f4);
        if ((undefined1 *)(unaff_r7 + 0x36) == puVar2) goto LAB_0c5c00c8;
      }
    } while ((undefined1 *)(unaff_r7 + 0x36) != puVar2);
LAB_0c5c00c8:
    iVar1 = FUN_0c9e5048(0x2cdc3088,&UNK_0c67fd51,0);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cbf086c,0x2cbf01bc,0x2cd404f8);
    }
  }
  return;
}



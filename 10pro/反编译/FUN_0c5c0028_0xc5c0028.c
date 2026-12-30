// FUN_0c5c0028 @ 0xc5c0028  (thumb)

void FUN_0c5c0028(void)

{
  int *piVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined1 *puVar3;
  undefined1 unaff_r5;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined1 *puVar4;
  
  *(undefined4 *)(unaff_r7 + 0x40) = in_r3;
  *(undefined2 *)(unaff_r7 + 0x30) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x32) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x49) = unaff_r5;
  piVar1 = (int *)func_0x0c4c91a0();
  FUN_0c5be440(piVar1 + 2);
  if (*(char *)((int)piVar1 + 0x1f) == '\x03') {
    uRam201202f4 = unaff_r5;
  }
  FUN_0c5be008(piVar1);
  FUN_0c5be8b4(piVar1);
  uRam201202f4 = 0;
  *(undefined1 *)(piVar1 + 0x12) = 1;
  *piVar1 = iRam200dcc6c;
  iRam200dcc6c = iRam200dcc6c + 1;
  FUN_0c5be9e4(unaff_r7 + 0x30);
  iVar2 = FUN_0c3ff4a4();
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_r7 + 0x30) = 0x14111213;
    *(undefined2 *)(unaff_r7 + 0x34) = 0xe0f;
    puVar4 = (undefined1 *)(unaff_r7 + 0x30);
    do {
      while( true ) {
        puVar3 = puVar4 + 1;
        iVar2 = FUN_0c9e5158(0x11,*puVar4,&UNK_0c67f069,0);
        puVar4 = puVar3;
        if (iVar2 != 0) break;
        FUN_0c130d20(3,0x2cb8b7cc,0x2cbf01bc,0x2cd405f4);
        if ((undefined1 *)(unaff_r7 + 0x36) == puVar3) goto LAB_0c5c00c8;
      }
    } while ((undefined1 *)(unaff_r7 + 0x36) != puVar3);
LAB_0c5c00c8:
    iVar2 = FUN_0c9e5048(0x2cdc3088,&UNK_0c67fd51,0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbf086c,0x2cbf01bc,0x2cd404f8);
    }
  }
  return;
}



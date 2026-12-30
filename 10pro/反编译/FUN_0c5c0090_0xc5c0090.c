// FUN_0c5c0090 @ 0xc5c0090  (thumb)

void FUN_0c5c0090(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int unaff_r7;
  undefined1 *puVar3;
  
  *(undefined4 *)(unaff_r7 + 0x30) = param_3;
  *(undefined2 *)(unaff_r7 + 0x34) = param_4;
  puVar3 = (undefined1 *)(unaff_r7 + 0x30);
  do {
    while( true ) {
      puVar2 = puVar3 + 1;
      iVar1 = FUN_0c9e5158(0x11,*puVar3);
      puVar3 = puVar2;
      if (iVar1 != 0) break;
      FUN_0c130d20(3,0x2cb8b7cc);
      if ((undefined1 *)(unaff_r7 + 0x36) == puVar2) goto LAB_0c5c00c8;
    }
  } while ((undefined1 *)(unaff_r7 + 0x36) != puVar2);
LAB_0c5c00c8:
  iVar1 = FUN_0c9e5048(0x2cdc3088,&UNK_0c67fd51,0);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbf086c,0x2cbf01bc,0x2cd404f8);
  }
  return;
}



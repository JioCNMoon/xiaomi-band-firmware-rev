// FUN_0c68ec24 @ 0xc68ec24  (thumb)

void FUN_0c68ec24(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *in_r3;
  int unaff_r4;
  undefined1 *puVar4;
  undefined1 *unaff_r5;
  undefined1 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 unaff_r8;
  
  do {
    *(undefined1 *)(unaff_r4 + 0xff) = unaff_r8;
    (*in_r3)();
    *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
    iVar1 = 1;
    iVar3 = 0;
    puVar4 = unaff_r5;
    while( true ) {
      iVar2 = iVar1;
      *(int *)(unaff_r4 + 0x100) = iVar2;
      *(undefined1 *)(unaff_r4 + iVar3) = unaff_r6;
      *(undefined1 *)(unaff_r4 + 0x104) = unaff_r6;
      if (unaff_r7 == puVar4) {
        return;
      }
      unaff_r5 = puVar4 + 1;
      unaff_r6 = *puVar4;
      if (iVar2 == 0xff) break;
      iVar1 = iVar2 + 1;
      iVar3 = iVar2;
      puVar4 = unaff_r5;
    }
    in_r3 = *(code **)(unaff_r4 + 0x108);
  } while( true );
}



// FUN_0c384ffc @ 0xc384ffc  (thumb)

void FUN_0c384ffc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  
  do {
    FUN_0c0782c0();
    FUN_0c0761d8(unaff_r7 + 0x14);
    puVar4 = unaff_r6;
    while( true ) {
      if (puVar4 == unaff_r9) {
        if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
          FUN_0c4908d4(*(undefined4 *)(unaff_r4 + 0xe0),*(uint *)(unaff_r4 + 0xd8) & 0xfffffffe);
        }
        uVar1 = unaff_r5[1];
        uVar2 = unaff_r5[2];
        *(undefined4 *)(unaff_r4 + 0xd8) = *unaff_r5;
        *(undefined4 *)(unaff_r4 + 0xdc) = uVar1;
        *(undefined4 *)(unaff_r4 + 0xe0) = uVar2;
        if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
          iVar3 = *(int *)(unaff_r4 + 0xe0);
        }
        else {
          iVar3 = unaff_r4 + 0xd9;
        }
        *unaff_r8 = iVar3;
        return;
      }
      unaff_r6 = puVar4 + 1;
      *(undefined4 *)(unaff_r7 + 4) = *puVar4;
      FUN_0c07833a();
      if (-1 < *(int *)(*(int *)(unaff_r7 + 4) + 0x1c)) break;
      FUN_0c07833a();
      puVar4 = unaff_r6;
    }
    FUN_0c3b3f1c(unaff_r7 + 0x14);
  } while( true );
}



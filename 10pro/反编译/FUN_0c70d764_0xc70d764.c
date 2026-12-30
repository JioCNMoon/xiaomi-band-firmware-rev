// FUN_0c70d764 @ 0xc70d764  (thumb)

void FUN_0c70d764(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  if ((unaff_r6 == 0x26) && (uVar1 = **(ushort **)(unaff_r5 + 0x14), uVar1 != 0)) {
    puVar2 = unaff_r4;
    do {
      FUN_0c5f9cf0(*puVar2);
      puVar3 = puVar2 + 1;
      *puVar2 = 0;
      puVar2 = puVar3;
    } while (puVar3 != unaff_r4 + uVar1);
    if (unaff_r7 == 0x20) {
      **(undefined2 **)(unaff_r5 + 0x14) = 0;
    }
    unaff_r4 = (undefined4 *)**(undefined4 **)(unaff_r5 + 0x10);
  }
  FUN_0c5f9cf0(unaff_r4);
  **(undefined4 **)(unaff_r5 + 0x10) = 0;
  return;
}



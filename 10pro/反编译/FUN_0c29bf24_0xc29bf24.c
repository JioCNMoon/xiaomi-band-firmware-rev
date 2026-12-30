// FUN_0c29bf24 @ 0xc29bf24  (thumb)

undefined4 FUN_0c29bf24(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int unaff_r9;
  
  if ((*(int *)(unaff_r9 + 0x40) != 0x28) || (*(char *)(*(int *)(unaff_r4 + 0x9c) + 0x267) == '\0'))
  {
    puVar2 = (undefined4 *)
             (*(int *)(unaff_r4 + 0x88) + (*(ushort *)(unaff_r4 + 0x80) + 0x1ffffffc) * 8);
    uVar1 = puVar2[1];
    *(undefined4 *)(unaff_r4 + 0x44) = *puVar2;
    *(undefined4 *)(unaff_r4 + 0x48) = uVar1;
    uVar1 = puVar2[3];
    *(undefined4 *)(unaff_r4 + 0x4c) = puVar2[2];
    *(undefined4 *)(unaff_r4 + 0x50) = uVar1;
    uVar1 = puVar2[5];
    *(undefined4 *)(unaff_r4 + 0xb4) = puVar2[4];
    *(undefined4 *)(unaff_r4 + 0xb8) = uVar1;
    uVar1 = puVar2[7];
    *(undefined4 *)(unaff_r4 + 0xbc) = puVar2[6];
    *(undefined4 *)(unaff_r4 + 0xc0) = uVar1;
  }
  return 0;
}



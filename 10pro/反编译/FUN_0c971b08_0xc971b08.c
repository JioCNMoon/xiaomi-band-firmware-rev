// FUN_0c971b08 @ 0xc971b08  (thumb)

void FUN_0c971b08(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  undefined4 *puVar3;
  int unaff_r7;
  
  puVar2 = unaff_r4 + 2;
  puVar3 = (undefined4 *)*unaff_r4;
  if ((int)((uint)*(byte *)(unaff_r4 + 2) << 0x1f) < 0) goto LAB_0c971b2c;
  while (FUN_0c688864(unaff_r4,0x18), unaff_r4 = puVar3, puVar3 != (undefined4 *)0x0) {
    while( true ) {
      puVar2 = unaff_r4 + 2;
      puVar3 = (undefined4 *)*unaff_r4;
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 2) << 0x1f)) break;
LAB_0c971b2c:
      FUN_0c688864(puVar2[2],unaff_r4[2] & 0xfffffffe);
      FUN_0c688864(unaff_r4,0x18);
      unaff_r4 = puVar3;
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c971b44;
    }
  }
LAB_0c971b44:
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}



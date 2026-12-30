// FUN_0c4bba38 @ 0xc4bba38  (thumb)

void FUN_0c4bba38(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *unaff_r4;
  uint unaff_r5;
  undefined1 *unaff_r9;
  int unaff_r10;
  
  FUN_0c4bb1a8(2);
  do {
    iVar2 = FUN_0c4c05c8(*unaff_r9);
    if (iVar2 != 0) {
      iVar2 = *(int *)(unaff_r9 + 0x28) + 1;
      goto joined_r0x0c4bbaf2;
    }
    unaff_r9 = unaff_r9 + 0x40;
  } while (unaff_r9 != unaff_r4);
  iVar2 = 1;
joined_r0x0c4bbaf2:
  if (4 < unaff_r5) {
    FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc);
    return;
  }
  if (*(byte *)(unaff_r10 + 1) == unaff_r5) {
    iVar3 = 0x200d47b8;
  }
  else if (*(byte *)(unaff_r10 + 0x41) == unaff_r5) {
    iVar3 = 0x200d47f8;
  }
  else if (*(byte *)(unaff_r10 + 0x81) == unaff_r5) {
    iVar3 = 0x200d4838;
  }
  else if (*(byte *)(unaff_r10 + 0xc1) == unaff_r5) {
    iVar3 = 0x200d4878;
  }
  else {
    if (*(byte *)(unaff_r10 + 0x101) != unaff_r5) {
      uRam00000028 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc4bbb28);
      (*pcVar1)();
    }
    iVar3 = 0x200d48b8;
  }
  *(int *)(iVar3 + 0x28) = iVar2;
  return;
}



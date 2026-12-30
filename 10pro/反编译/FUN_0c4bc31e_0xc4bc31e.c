// FUN_0c4bc31e @ 0xc4bc31e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4bc31e(void)

{
  code *pcVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r10;
  
  iVar2 = _FUN_0c4bc3bc;
  if (*(byte *)(unaff_r10 + 1) != unaff_r4) {
    if (*(byte *)(unaff_r10 + 0x41) == unaff_r4) {
      iVar2 = 0x200d47f8;
    }
    else if (*(byte *)(unaff_r10 + 0x81) == unaff_r4) {
      iVar2 = 0x200d4838;
    }
    else if (*(byte *)(unaff_r10 + 0xc1) == unaff_r4) {
      iVar2 = 0x200d4878;
    }
    else {
      if (*(byte *)(unaff_r10 + 0x101) != unaff_r4) {
        uRam0000000a = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc4bc3b8);
        (*pcVar1)();
      }
      iVar2 = 0x200d48b8;
    }
  }
  *(undefined2 *)(iVar2 + 10) = 0x21;
  FUN_0c4bb1a8(7);
  return;
}



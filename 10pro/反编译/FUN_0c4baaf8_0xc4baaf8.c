// FUN_0c4baaf8 @ 0xc4baaf8  (thumb)

void FUN_0c4baaf8(void)

{
  code *pcVar1;
  uint in_r3;
  uint unaff_r4;
  undefined1 *puVar2;
  undefined4 unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  if (in_r3 == unaff_r4) {
    puVar2 = (undefined1 *)0x200d47f8;
  }
  else if (*(byte *)(unaff_r10 + 0x81) == unaff_r4) {
    puVar2 = (undefined1 *)0x200d4838;
  }
  else if (*(byte *)(unaff_r10 + 0xc1) == unaff_r4) {
    puVar2 = (undefined1 *)0x200d4878;
  }
  else {
    if (*(byte *)(unaff_r10 + 0x101) != unaff_r4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc4babe0);
      (*pcVar1)();
    }
    puVar2 = (undefined1 *)0x200d48b8;
  }
  FUN_0c130d20(6,0x2cbb0d80,0x2cb7aa24,0x2cd269b4);
  *puVar2 = 2;
  *(undefined4 *)(puVar2 + 4) = unaff_r8;
  if ((unaff_r9 - 1U < 10) || (unaff_r9 == 0x14)) {
    FUN_0c4c1c6c();
  }
  FUN_0c4bec1c();
  start_firmware_update();
  return;
}



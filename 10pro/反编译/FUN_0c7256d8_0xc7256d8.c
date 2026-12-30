// FUN_0c7256d8 @ 0xc7256d8  (thumb)

undefined4 FUN_0c7256d8(void)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 *unaff_r4;
  undefined4 unaff_r5;
  
  puVar1 = (undefined1 *)hidd_receive_report_cb(6);
  if (puVar1 == (undefined1 *)0x0) {
    iVar2 = FUN_0c714708(0x2cc2a054);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc2a394,0x2cd9f12c);
    }
    FUN_0c725450();
    unaff_r5 = 4;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = *(undefined1 *)(unaff_r4 + 9);
    *(undefined2 *)(puVar1 + 4) = *unaff_r4;
    iVar2 = FUN_0c72527c();
    FUN_0c5f9cf0(puVar1);
    if (iVar2 == 0) {
      uVar3 = FUN_0c714708(0x2cc2a054);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc2a4c0,0x2cd9f12c);
      }
    }
    else {
      iVar2 = FUN_0c714708(0x2cc2a054);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc2a478,0x2cd9f12c);
      }
      FUN_0c725450();
      unaff_r5 = 5;
    }
  }
  return unaff_r5;
}



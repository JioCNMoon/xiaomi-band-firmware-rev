// FUN_0c3c93e8 @ 0xc3c93e8  (thumb)

void FUN_0c3c93e8(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  
  if (unaff_r9 == 0) {
    puVar2 = (undefined1 *)FUN_0c07110c(1,0xc);
    *unaff_r8 = puVar2;
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 1;
      *(undefined **)(puVar2 + 4) = &UNK_0c4472f9;
      uVar3 = *unaff_r5;
      *(undefined1 **)(unaff_r7 + 4) = puVar2;
      *(undefined4 *)(puVar2 + 8) = uVar3;
      iVar1 = unaff_r6 * 0x30;
      *(undefined4 *)(iVar1 + 0x200d29fc) = unaff_r5[0x36];
      uVar3 = unaff_r5[3];
      *(undefined1 **)(iVar1 + 0x200d29e4) = puVar2;
      *(undefined4 *)(iVar1 + 0x200d29e8) = 0;
      *(undefined4 *)(iVar1 + 0x200d29ec) = uVar3;
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      FUN_0c49925c(*puVar2,*(undefined4 *)(puVar2 + 4),16000,0x14);
      goto LAB_0c3c944e;
    }
    uVar3 = 0x2c641f74;
  }
  else {
    uVar3 = 0x2c74e7fd;
  }
  FUN_0c06b0e8(3,uVar3,0x2c74e79f,0x2c75082d);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0xffffffff;
LAB_0c3c944e:
  FUN_0c472020(1);
  return;
}



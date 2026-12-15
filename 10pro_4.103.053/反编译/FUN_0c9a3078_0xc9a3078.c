// FUN_0c9a3078 @ 0xc9a3078  (thumb)

void FUN_0c9a3078(void)

{
  int iVar1;
  int unaff_r4;
  byte *unaff_r5;
  byte *pbVar2;
  int unaff_r6;
  byte *pbVar3;
  
  if (*(char *)(unaff_r4 + 0x8c) == '\x04') {
    *(undefined1 *)(unaff_r4 + 0x56) = 4;
    *(undefined2 *)(unaff_r4 + 0x54) = 0x302;
    if (unaff_r6 != 0) {
      pbVar3 = unaff_r5;
      do {
        pbVar2 = pbVar3 + 1;
        if ((*pbVar3 - 2 & 0xff) < 3) {
          iVar1 = (*pbVar3 - 2) + unaff_r4;
          *(undefined1 *)(iVar1 + 0x54) = 0;
          *(undefined1 *)(iVar1 + 0x57) = 0;
        }
        pbVar3 = pbVar2;
      } while (pbVar2 != unaff_r5 + unaff_r6);
    }
    FUN_0c9a4924(0);
  }
  else if (*(char *)(unaff_r4 + 0x8c) == '\x01') {
    iVar1 = FUN_0c9a4eb4(*(undefined1 *)(unaff_r4 + 0x3b5));
    if (iVar1 == 1) {
      FUN_0c9a5d50(1,3,*(undefined1 *)(iRam200ec1dc + 4),*(undefined4 *)(iRam200ec1dc + 8));
    }
    else {
      FUN_0c9a5cd8();
      *(undefined1 *)(unaff_r4 + 0x5b) = 1;
    }
  }
  return;
}



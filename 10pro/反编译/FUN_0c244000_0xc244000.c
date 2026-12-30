// FUN_0c244000 @ 0xc244000  (thumb)

undefined4 FUN_0c244000(void)

{
  int iVar1;
  int unaff_r4;
  char *pcVar2;
  int iVar3;
  int *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  int iVar4;
  int iVar5;
  char in_ZR;
  
  if ((in_ZR != '\0') && (*(char *)(*unaff_r7 + 8) == '\0')) {
    FUN_0c23f74c();
    (*pcRam200c9aec)(unaff_r7[2]);
    return 3;
  }
  pcVar2 = (char *)unaff_r7[2];
  *(byte *)(unaff_r4 + 0x2e2) = *(byte *)(unaff_r4 + 0x2e2) & 0xf7;
  if (*(char *)(unaff_r8 + 0x488) == '\x02') {
    if (*pcVar2 != '/') {
      if (*(char *)(unaff_r4 + 0x1c0) < '\0') {
        if (*(int *)(unaff_r4 + 0x2a8) == 0) goto LAB_0c243f8a;
        iVar5 = func_0x0c4c85b0();
        goto joined_r0x0c24406a;
      }
      goto LAB_0c243fc2;
    }
  }
  else {
    if (*(char *)(unaff_r4 + 0x1c0) < '\0') {
      iVar5 = *(int *)(unaff_r4 + 0x2a8);
      if (iVar5 == 0) goto LAB_0c243f8a;
      iVar4 = func_0x0c4c85b0(iVar5);
      iVar3 = unaff_r7[3];
    }
    else {
      iVar4 = 0;
      iVar3 = unaff_r7[3];
      iVar5 = 0x2cb31d9c;
    }
    if (*(int *)(unaff_r4 + 0x29c) != 0) {
      iVar1 = func_0x0c4c85b0();
      iVar3 = iVar3 - iVar1;
    }
    if (iVar3 != iVar4) goto LAB_0c243f8a;
    iVar5 = FUN_0c130c48(pcVar2,iVar5,iVar3);
joined_r0x0c24406a:
    if (iVar5 != 0) goto LAB_0c243f8a;
LAB_0c243fc2:
    if ((int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820();
      pcVar2 = (char *)unaff_r7[2];
    }
  }
  *(byte *)(unaff_r4 + 0x2e2) = *(byte *)(unaff_r4 + 0x2e2) | 8;
LAB_0c243f8a:
  (*pcRam200c9aec)(pcVar2);
  return unaff_r9;
}



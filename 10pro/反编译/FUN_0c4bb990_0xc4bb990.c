// FUN_0c4bb990 @ 0xc4bb990  (thumb)

void FUN_0c4bb990(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  char *unaff_r4;
  uint unaff_r5;
  char *pcVar4;
  uint uVar5;
  int unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  int unaff_r10;
  
  *(undefined4 *)(unaff_r7 + 0x10) = param_3;
  *(undefined4 *)(unaff_r7 + 0x14) = param_4;
  if (unaff_r8 == 0) {
    FUN_0c130d20(4,0x2cbb0c34,0x2cb7aa24,0x2cd26a6c);
    return;
  }
  pcVar4 = (char *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*pcVar4);
    if (iVar2 != 0) {
      uVar5 = (uint)*(ushort *)(pcVar4 + 8);
      goto LAB_0c4bb9e8;
    }
    pcVar4 = pcVar4 + 0x40;
  } while (pcVar4 != unaff_r4);
  uVar5 = 0;
LAB_0c4bb9e8:
  pcVar4 = (char *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*pcVar4);
    if (iVar2 != 0) {
      if ((((int)((uint)(byte)pcVar4[0x19] << 0x1f) < 0) && (cRam201142a4 != '\0')) && (uVar5 == 3))
      goto LAB_0c4bba0e;
      break;
    }
    pcVar4 = pcVar4 + 0x40;
  } while (unaff_r4 != pcVar4);
  if ((1 < uVar5 - 2) && ((uVar5 & 0xfffffffd) != 0x81)) {
LAB_0c4bba0e:
    pcVar4 = (char *)0x200d47b8;
    do {
      iVar2 = FUN_0c4c05c8(*pcVar4);
      if (iVar2 != 0) {
        if (*pcVar4 == '\x03') {
          FUN_0c130d20(4,0x2cbb0ce0,0x2cb7aa24,0x2cd26a6c);
          return;
        }
        break;
      }
      pcVar4 = pcVar4 + 0x40;
    } while (pcVar4 != unaff_r4);
    checkImageType();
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
  do {
    iVar2 = FUN_0c4c05c8(*unaff_r9);
    if (iVar2 != 0) break;
    unaff_r9 = unaff_r9 + 0x40;
  } while (unaff_r9 != unaff_r4);
  FUN_0c130d20(4,0x2cbb0cac,0x2cb7aa24,0x2cd26a6c);
  return;
}



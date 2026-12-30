// FUN_0c186c48 @ 0xc186c48  (thumb)

void FUN_0c186c48(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar5;
  
code_r0x0c186c48:
  FUN_0c186b74();
LAB_0c186c4c:
  unaff_r6 = unaff_r6 + 1;
  if (unaff_r10 <= unaff_r6) {
    return;
  }
  uVar1 = *(uint *)(unaff_r11 + unaff_r6 * 4);
  uVar3 = uVar1 - 0xac00;
  if (uVar3 <= unaff_r9) goto code_r0x0c186ba2;
  iVar4 = 0x2b1;
  iVar5 = 0;
  do {
    iVar2 = iVar5 + iVar4 >> 1;
    uVar3 = *(uint *)(iVar2 * 4 + 0x2c664220);
    if (uVar1 < uVar3 >> 0xe) {
      iVar4 = iVar2 + -1;
    }
    else {
      if (uVar1 < (uVar3 >> 0xe) + ((uVar3 << 0x12) >> 0x19)) {
        if ((uVar3 & 1) <= unaff_r8) {
          if ((uVar3 & 0x7e) == 0) {
            *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(iVar2 * 2 + 0x2c664ce8);
            goto code_r0x0c186c48;
          }
          *(uint *)(unaff_r7 + 4) = uVar1;
          iVar4 = FUN_0c180b74(unaff_r7 + 8);
          if (iVar4 != 0) goto code_r0x0c186c48;
        }
        break;
      }
      iVar5 = iVar2 + 1;
    }
  } while (iVar5 <= iVar4);
  goto LAB_0c186be4;
code_r0x0c186ba2:
  *(uint *)(unaff_r7 + 4) = uVar3 / 0x24c;
  FUN_0c14abec();
  FUN_0c14abec();
  if (uVar3 % 0x1c != 0) {
LAB_0c186be4:
    FUN_0c14abec();
  }
  goto LAB_0c186c4c;
}



// FUN_0c37b9ec @ 0xc37b9ec  (thumb)

char * FUN_0c37b9ec(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  byte bVar6;
  char *pcVar7;
  char *unaff_r6;
  undefined4 uVar8;
  char *unaff_r9;
  char in_ZR;
  bool bVar9;
  bool bVar10;
  
  if (((in_ZR == '\0') && (1 < param_2 - 0x5bU)) && (FUN_0c37d7bc(), unaff_r6 != unaff_r6 + 1))
  goto LAB_0c37b9c8;
  if (unaff_r9 == unaff_r6) {
LAB_0c37baa4:
    pcVar7 = (char *)FUN_0c37a5e4();
  }
  else {
    pcVar7 = unaff_r6;
    if ((unaff_r9 != unaff_r6 + 1) && (*unaff_r6 == '\\')) {
      uVar4 = (uint)(byte)unaff_r6[1];
      if (uVar4 < 0x40) {
        if ((0x23 < uVar4) && ((int)((0x80004f1U >> (uVar4 - 0x24 & 0xff)) << 0x1f) < 0))
        goto LAB_0c37ba20;
LAB_0c37ba42:
        if ((*(ushort *)(unaff_r4 + 0xc) & 0x1f0) != 0x40) {
          iVar5 = FUN_0c37e8e8();
          if (iVar5 == 0) goto LAB_0c37ba74;
          goto LAB_0c37ba26;
        }
        pcVar7 = (char *)FUN_0c37e918();
      }
      else {
        if (uVar4 != 0x5e) {
          if (uVar4 < 0x5f) {
            bVar10 = uVar4 != 0x5b;
            bVar9 = uVar4 == 0x5c;
          }
          else {
            bVar10 = 1 < uVar4 - 0x7b;
            bVar9 = uVar4 - 0x7b == 2;
          }
          if (bVar10 && !bVar9) goto LAB_0c37ba42;
        }
LAB_0c37ba20:
        FUN_0c37d7bc();
LAB_0c37ba26:
        pcVar7 = unaff_r6 + 2;
      }
      if (unaff_r6 != pcVar7) goto LAB_0c37b9c8;
    }
LAB_0c37ba74:
    if (*pcVar7 != '.') goto LAB_0c37baa4;
    FUN_0c374b10();
    pcVar7 = pcVar7 + 1;
  }
  if (unaff_r6 == pcVar7) {
    if (unaff_r9 == pcVar7) {
      return pcVar7;
    }
    cVar1 = *pcVar7;
    if (cVar1 == '(') {
      FUN_0c3749f4();
      *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + 1;
      pcVar3 = (char *)async_apply_screen_state_change();
      if ((unaff_r9 == pcVar3) || (*pcVar3 != ')')) {
        FUN_0c064b80();
        goto LAB_0c37b9c8;
      }
      FUN_0c374a28();
      *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + -1;
    }
    else {
      pcVar3 = pcVar7;
      if (cVar1 == '^') {
        uVar8 = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
        if ((*(ushort *)(unaff_r4 + 0xc) & 0x1f0) == 0) {
          bVar6 = (byte)(((uint)*(ushort *)(unaff_r4 + 0xc) << 0x15) >> 0x1f);
        }
        else {
          bVar6 = 0;
        }
        puVar2 = (undefined4 *)FUN_0c4916d8(0xc);
        puVar2[1] = uVar8;
        *puVar2 = 0x2c7426cc;
        iVar5 = *(int *)(unaff_r4 + 0x24);
        *(byte *)(puVar2 + 2) = bVar6;
        *(undefined4 **)(iVar5 + 4) = puVar2;
        *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 4);
      }
      else {
        if (cVar1 != '$') {
          return pcVar7;
        }
        FUN_0c3749bc();
      }
    }
    if (pcVar3 + 1 == pcVar7) {
      return pcVar7;
    }
  }
LAB_0c37b9c8:
  pcVar7 = (char *)FUN_0c375950();
  return pcVar7;
}



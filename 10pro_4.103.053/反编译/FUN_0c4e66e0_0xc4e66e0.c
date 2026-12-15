// FUN_0c4e66e0 @ 0xc4e66e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4e66e0(uint param_1,undefined4 *param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *extraout_r1;
  undefined4 *puVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  uint *puVar10;
  uint unaff_r6;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  
  puVar4 = (undefined4 *)*param_2;
  pcVar8 = (char *)*puVar4;
  if (((char *)puVar4[2] == pcVar8) || (*pcVar8 != '[')) {
    FUN_0ca3dfe4(0x2cc092f4,0x292,0);
    pcVar3 = extraout_r1;
  }
  else {
    *puVar4 = pcVar8 + 1;
    pcVar8 = (char *)param_3[9];
    pcVar3 = (char *)param_3[10];
    pcVar5 = pcVar8 + 0x10;
    unaff_r6 = param_1;
    if (pcVar5 <= pcVar3) goto LAB_0c4e670c;
  }
  uVar13 = param_3[8];
  if (uVar13 == 0) goto LAB_0c4e68d2;
  pcVar3 = pcVar3 + (((uint)(pcVar3 + (1 - uVar13)) >> 1) - uVar13);
  param_1 = unaff_r6;
LAB_0c4e67a6:
  uVar12 = (int)pcVar8 - uVar13;
  pcVar11 = (char *)(uVar12 + 0x10);
  if ((char *)(uVar12 + 0x10) < pcVar3) {
    pcVar11 = pcVar3;
  }
  if (pcVar11 == (char *)0x0) {
    FUN_0ca57f88();
    param_3[8] = 0;
    param_3[9] = uVar12;
    param_3[10] = 0;
  }
  else {
    uVar13 = norflash_calib_magic_word_valid_3(uVar13,pcVar11);
    pcVar8 = (char *)(uVar13 + uVar12);
    pcVar5 = pcVar8 + 0x10;
    param_3[9] = (uint)pcVar8;
    param_3[10] = (uint)(pcVar11 + uVar13);
    param_3[8] = uVar13;
    if (pcVar5 <= pcVar11 + uVar13) {
LAB_0c4e670c:
      param_3[9] = (uint)pcVar5;
      if (pcVar8 != (char *)0x0) {
        pcVar8[0] = '\0';
        pcVar8[1] = '\0';
        pcVar8[2] = '\0';
        pcVar8[3] = '\0';
        pcVar8[4] = '\0';
        pcVar8[5] = '\0';
        pcVar8[6] = '\0';
        pcVar8[7] = '\0';
        pcVar8[0xc] = '\0';
        pcVar8[0xd] = '\0';
        pcVar8[0xe] = '\0';
        pcVar8[0xf] = '\0';
        pcVar8[8] = '\0';
        pcVar8[9] = '\0';
        pcVar8[10] = '\0';
        pcVar8[0xb] = '\0';
        pcVar8[0xe] = '\x04';
        pcVar8[0xf] = '\0';
      }
      while( true ) {
        puVar4 = (undefined4 *)*param_2;
        pcVar8 = (char *)*puVar4;
        if (pcVar8 == (char *)puVar4[2]) break;
        uVar13 = (uint)(byte)(*pcVar8 - 9);
        if (0x17 < uVar13) {
          if (*(char *)(param_1 + 0x18) != '\0') {
            return;
          }
          uVar13 = 0;
          if (*pcVar8 != ']') goto LAB_0c4e67e8;
          *puVar4 = pcVar8 + 1;
          pcVar8 = (char *)param_3[9];
          if ((int)pcVar8 - param_3[8] < 0x10) goto LAB_0c4e68bc;
          if (param_3[4] != 0) {
            pcVar8[-0xffffffff00000010] = '\0';
            pcVar8[-0xffffffff0000000f] = '\0';
            pcVar8[-0xffffffff0000000e] = '\0';
            pcVar8[-0xffffffff0000000d] = '\0';
            pcVar8[-0xffffffff0000000c] = '\0';
            pcVar8[-0xffffffff0000000b] = '\0';
            pcVar8[-0xffffffff0000000a] = '\0';
            pcVar8[-0xffffffff00000009] = '\0';
            pcVar8[-0xffffffff00000008] = '\0';
            pcVar8[-0xffffffff00000007] = '\0';
            pcVar8[-0xffffffff00000006] = '\0';
            pcVar8[-0xffffffff00000005] = '\0';
            pcVar8[-0xffffffff00000002] = '\x04';
            pcVar8[-0xffffffff00000001] = '\0';
            return;
          }
          goto LAB_0c4e68c6;
        }
        if ((-0x800014 >> uVar13 & 1U) != 0) break;
        *puVar4 = pcVar8 + 1;
      }
      uVar13 = (uint)*(byte *)(param_1 + 0x18);
      if (uVar13 != 0) {
        return;
      }
      goto LAB_0c4e67e8;
    }
  }
  uVar13 = FUN_0ca3dfe4(0x2cc09334,0x81,0);
LAB_0c4e67e8:
  do {
    FUN_0c4e4118(param_1,param_2,param_3);
    if (*(char *)(param_1 + 0x18) != '\0') {
      return;
    }
    puVar4 = (undefined4 *)*param_2;
    uVar13 = uVar13 + 1;
    pcVar8 = (char *)*puVar4;
    if (pcVar8 == (char *)puVar4[2]) {
LAB_0c4e6894:
      if (*(char *)(param_1 + 0x18) != '\0') {
        return;
      }
      goto LAB_0c4e689c;
    }
    while( true ) {
      cVar1 = *pcVar8;
      if (0x17 < (byte)(cVar1 - 9)) break;
      if ((-0x800014 >> (uint)(byte)(cVar1 - 9)) << 0x1f < 0) {
        if (*(char *)(param_1 + 0x18) != '\0') {
          return;
        }
        goto LAB_0c4e684a;
      }
      *puVar4 = pcVar8 + 1;
      puVar4 = (undefined4 *)*param_2;
      pcVar8 = (char *)*puVar4;
      if (pcVar8 == (char *)puVar4[2]) goto LAB_0c4e6894;
    }
    if (*(char *)(param_1 + 0x18) != '\0') {
      return;
    }
    if (cVar1 != ',') break;
    *puVar4 = pcVar8 + 1;
    puVar4 = (undefined4 *)*param_2;
    pbVar6 = (byte *)*puVar4;
    pbVar9 = (byte *)puVar4[2];
    while (((pbVar6 != pbVar9 && (uVar12 = *pbVar6 - 9 & 0xff, uVar12 < 0x18)) &&
           (-1 < (-0x800014 >> uVar12) << 0x1f))) {
      *puVar4 = pbVar6 + 1;
      puVar4 = (undefined4 *)*param_2;
      pbVar6 = (byte *)*puVar4;
      pbVar9 = (byte *)puVar4[2];
    }
    if (*(char *)(param_1 + 0x18) != '\0') {
      return;
    }
  } while( true );
LAB_0c4e684a:
  if (cVar1 != ']') {
LAB_0c4e689c:
    iVar2 = puVar4[1];
    *(undefined1 *)(param_1 + 0x18) = 7;
    *(int *)(param_1 + 0x1c) = (int)pcVar8 - iVar2;
    return;
  }
  *puVar4 = pcVar8 + 1;
  param_1 = uVar13 * 0x10;
  if (param_3[9] - param_3[8] < uVar13 * 0x10) {
    FUN_0ca3dfe4(0x2cc09334,0x89,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  param_2 = (undefined4 *)(param_3[9] + uVar13 * -0x10);
  pcVar8 = (char *)((int)param_2 - param_3[8]);
  param_3[9] = (uint)param_2;
  if (pcVar8 < (char *)0x10) {
LAB_0c4e68bc:
    FUN_0ca3dfe4(0x2cc09334,0x90,0);
LAB_0c4e68c6:
    uVar13 = FUN_0ca3dfe4(0x2cc09220,0x906,0);
    unaff_r6 = param_1;
LAB_0c4e68d2:
    if (param_3[6] == 0) {
      uVar13 = FUN_0c9c1e5c(1);
      pcVar8 = (char *)param_3[9];
      param_3[6] = uVar13;
      param_3[7] = uVar13;
      uVar13 = param_3[8];
    }
    pcVar3 = (char *)param_3[0xb];
    param_1 = unaff_r6;
    goto LAB_0c4e67a6;
  }
  param_3 = (uint *)param_3[4];
  if (param_3 == (uint *)0x0) goto LAB_0c4e68c6;
  *(undefined2 *)((int)param_2 + -2) = 4;
  if (uVar13 == 0) {
    param_2[-2] = 0;
    goto LAB_0c4e6880;
  }
  if (param_1 == 0) {
LAB_0c4e6950:
    iVar2 = 0;
  }
  else {
    puVar10 = (uint *)*param_3;
    if (puVar10 == (uint *)0x0) {
LAB_0c4e690c:
      uVar12 = param_3[1];
      if (param_3[1] < param_1) {
        uVar12 = param_1;
      }
      if (param_3[3] == 0) {
        uVar7 = FUN_0c9c1e5c(1);
        param_3[3] = uVar7;
        param_3[4] = uVar7;
      }
      if ((uVar12 == 0xfffffff4) || (puVar10 = (uint *)FUN_0ca57fd4(), puVar10 == (uint *)0x0))
      goto LAB_0c4e6950;
      *puVar10 = uVar12;
      puVar10[1] = 0;
      puVar10[2] = *param_3;
      *param_3 = (uint)puVar10;
      uVar12 = puVar10[1];
      uVar7 = uVar12 + param_1;
    }
    else {
      uVar12 = puVar10[1];
      uVar7 = param_1 + uVar12;
      if (*puVar10 < uVar7) goto LAB_0c4e690c;
    }
    iVar2 = (int)puVar10 + uVar12 + 0xc;
    puVar10[1] = uVar7;
  }
  param_2[-2] = iVar2;
  func_0x0c595e30(iVar2,param_2,param_1);
LAB_0c4e6880:
  param_2[-4] = uVar13;
  param_2[-3] = uVar13;
  return;
}



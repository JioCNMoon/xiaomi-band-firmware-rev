// FUN_0c64a6d8 @ 0xc64a6d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c64a6d8(undefined4 param_1,uint *param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int *piVar10;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  int iStack_58;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [5];
  byte bStack_33;
  undefined2 uStack_32;
  uint uStack_30;
  undefined2 uStack_2c;
  undefined1 auStack_28 [6];
  char cStack_22;
  
  puVar13 = &uStack_48;
  puVar12 = &uStack_48;
  puVar8 = auStack_38;
  uStack_48 = FUN_0c2e8f98(param_2);
  uStack_44 = 0x2cc6441c;
  if (param_3 == 1) {
    uStack_44 = 0x2cc736ec;
  }
  if (param_4 < 6) {
    uStack_40 = *(undefined4 *)(param_4 * 4 + 0x2cd4a3c4);
  }
  else {
    uStack_40 = 0x2cb85508;
  }
  iVar7 = 0x2cb9da58;
  FUN_0c130d20(3,0x2cc14044,0x2cb9da58,0x2cd4a4f4);
  uVar14 = 0xc64a71b;
  uVar3 = FUN_0c2e8f28(param_2);
  uVar5 = uRam2cd4a784;
  if (uVar3 != 0) {
    return uVar3;
  }
  uStack_30 = uRam2cd4a784;
  uStack_2c = (short)uRam2cd4a788;
  if (param_3 == 1) {
    bVar16 = 3 < param_4;
    bVar15 = param_4 == 4;
    uVar3 = 0xc64a7e4;
    piVar10 = (int *)0x0;
    uVar6 = 1;
    puVar11 = &uStack_48;
    switch(param_4) {
    case 0:
      goto FUN_0c70a8e2;
    case 1:
      goto FUN_0c70a942;
    case 2:
      if (iVar7 != 0) {
                    /* WARNING: Read-only address (ram,0x0c64a7e4) is written */
                    /* WARNING: Read-only address (ram,0x0c64a7e8) is written */
                    /* WARNING: Read-only address (ram,0x0c64a7ec) is written */
                    /* WARNING: Read-only address (ram,0x0c64a7f0) is written */
                    /* WARNING: Read-only address (ram,0x0c64a7f4) is written */
                    /* WARNING: Read-only address (ram,0x0c64a7f8) is written */
        uRam0c64a7e4 = uRam2cd4a784;
        uRam0c64a7e8 = uRam2cd4a788;
        iRam0c64a7ec = iVar7;
        uRam0c64a7f0 = param_4;
        puRam0c64a7f4 = param_2;
        iRam0c64a7f8 = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uStack_32._0_1_ = 0xe4;
      puVar13 = (undefined4 *)0x0;
      puVar11 = &uStack_48;
      uVar3 = 0xcaa04e98;
      while( true ) {
        while( true ) {
          while (uVar3 == 0x705d1d08) {
            puVar13 = (undefined4 *)((int)puVar11 + -8);
            param_2 = (uint *)((int)puVar11 + -0x10);
            *(uint *)((int)puVar11 + -8) = uVar5;
            iVar7 = FUN_0c70a760(uVar5);
            *(int *)((int)puVar11 + -0x10) = iVar7;
            if (iVar7 != 0) {
              iVar7 = 1;
            }
            bStack_33 = (byte)iVar7;
            puVar11 = (undefined4 *)((int)puVar11 + -0x10);
            uVar3 = 0x5c2848ba;
          }
          if (0x705d1d08 < uVar3) break;
          if (uVar3 == 0x5611f59c) {
            *(uint *)((int)puVar11 + -8) = uVar5;
            uVar6 = FUN_0c70a760(uVar5);
            uVar3 = 0x705d1d08;
            *(undefined4 *)((int)puVar11 + -0x10) = uVar6;
            puVar11 = (undefined4 *)((int)puVar11 + -0x10);
          }
          else if (uVar3 == 0x5c2848ba) {
            uVar3 = 0xb6b304b;
            if ((bStack_33 & 1) == 0) {
              uVar3 = 0x8521cd4c;
            }
          }
          else if (uVar3 == 0xb6b304b) {
            func_0x0c4c8980(*param_2,0,*puVar13);
            uVar3 = 0x8521cd4c;
          }
        }
        if (uVar3 == 0x8521cd4c) break;
        if ((uVar3 == 0xcaa04e98) &&
           (uVar3 = 0x5611f59c, ((uStack_32._1_1_ | (byte)uStack_32) & 1) != 0)) {
          uVar3 = 0x705d1d08;
        }
      }
      return *param_2;
    case 4:
      puVar12 = (undefined4 *)auStack_54;
      puVar8 = auStack_54;
      uStack_50._3_1_ = 0xe4;
      uStack_50._2_1_ = 0xe4;
    case 3:
      unaff_r11 = 0x2ea54b16;
      unaff_r10 = 0xded81ba4;
      unaff_r9 = 0xd5cdc171;
      uVar3 = 0x2ea54b16;
      param_4 = uRam2cd4a784;
      uVar6 = uRam2cd4a788;
      puVar13 = puVar12;
      goto code_r0x0c70a8c6;
    default:
      return uRam2cd4a784;
    }
  }
  if (param_4 == 3) {
    iVar7 = FUN_0c64c734(param_2);
    if (iVar7 == 0) {
      iVar7 = FUN_0c64a144(param_2,param_2,1,0);
      if (iVar7 != 0) {
        FUN_0c64a63c(param_2,1);
      }
      FUN_0c646e1c(param_2,param_3,3);
    }
    else {
      uStack_32 = 0;
      FUN_0c64c6f8(param_2,&uStack_30);
      FUN_0c64c720(param_2,&uStack_32);
      FUN_0c64a144(param_2,&uStack_30,1);
      uVar2 = uStack_32;
      cStack_22 = '\x01';
      FUN_0c2e9048(auStack_28,param_2);
      iVar7 = 0;
      iVar9 = iRam200df400;
      if (iRam200df400 != 0x200df3fc) {
        do {
          iVar4 = FUN_0c2e8f5c(iVar9 + 8,auStack_28);
          if ((iVar4 == 0) && (*(char *)(iVar9 + 0x5a) == cStack_22)) {
            iVar7 = iVar9;
          }
          iVar9 = *(int *)(iVar9 + 4);
        } while (iVar9 != 0x200df3fc);
        if (iVar7 != 0) {
          *(undefined2 *)(iVar7 + 0x56) = uVar2;
        }
      }
    }
    uVar5 = FUN_0c2f0244(uRam20126738,param_2,0);
    return uVar5;
  }
  if (param_4 == 5) {
    uVar5 = FUN_0c646b68(0xf,param_2);
    return uVar5;
  }
  if (param_4 != 0) {
    return uRam2cd4a784;
  }
  cStack_22 = '\x01';
  FUN_0c2e9048(auStack_28,param_2);
  iVar7 = 0;
  iVar9 = iRam200df400;
  if (iRam200df400 != 0x200df3fc) {
    do {
      iVar4 = FUN_0c2e8f5c(iVar9 + 8,auStack_28);
      if ((iVar4 == 0) && (*(char *)(iVar9 + 0x5a) == cStack_22)) {
        iVar7 = iVar9;
      }
      iVar9 = *(int *)(iVar9 + 4);
    } while (iVar9 != 0x200df3fc);
    if (iVar7 != 0) {
      *(undefined1 *)(iVar7 + 0x5c) = 1;
    }
  }
  cStack_22 = '\x01';
  FUN_0c2e9048(auStack_28,param_2);
  if (iRam200df400 != 0x200df3fc) {
    iVar9 = 0;
    iVar7 = iRam200df400;
    do {
      iVar4 = FUN_0c2e8f5c(iVar7 + 8,auStack_28);
      if ((iVar4 == 0) && (*(char *)(iVar7 + 0x5a) == cStack_22)) {
        iVar9 = iVar7;
      }
      iVar7 = *(int *)(iVar7 + 4);
    } while (iVar7 != 0x200df3fc);
    if ((iVar9 != 0) && (*(char *)(iVar9 + 100) != '\0')) goto LAB_0c64a7ca;
  }
  FUN_0c646e1c(param_2,param_3,0);
LAB_0c64a7ca:
  uVar5 = FUN_0c64a28c(param_2,1);
                    /* WARNING: Read-only address (ram,0x0c64a7e4) is written */
                    /* WARNING: Read-only address (ram,0x0c64a7e8) is written */
                    /* WARNING: Read-only address (ram,0x0c64a7ec) is written */
                    /* WARNING: Read-only address (ram,0x0c64a7f0) is written */
                    /* WARNING: Read-only address (ram,0x0c64a7f4) is written */
                    /* WARNING: Read-only address (ram,0x0c64a7f8) is written */
  return uVar5;
FUN_0c70a8e2:
  puVar13 = puVar11;
  if (bVar15) {
    iVar7 = *piVar10;
    if (iVar7 != 0) {
      iVar7 = 1;
    }
    puVar8[4] = (char)iVar7;
    uVar3 = 0xfd09fae7;
    goto code_r0x0c70a8c6;
  }
  if (bVar16 && !bVar15) {
    if (uVar3 != unaff_r11) goto code_r0x0c70a8ce;
    bVar1 = puVar8[7] | puVar8[6];
    uVar14 = 0x9f052667;
    uVar3 = 0x8f2ff9fa;
    goto code_r0x0c70a910;
  }
  if (uVar3 == 0x907acbe) goto code_r0x0c70a8fa;
  bVar15 = uVar3 == 0xb53f4cc;
code_r0x0c70a8f0:
  if (!bVar15) goto code_r0x0c70a8ce;
  uVar3 = 0x1caaaa7e;
code_r0x0c70a8c6:
  do {
    in_r12 = 0xc83bcb86;
    uVar14 = 0xa2566f7c;
code_r0x0c70a8ce:
    do {
      while( true ) {
        if (uVar3 == 0xa3102df0) goto code_r0x0c70a8fa;
        if (0xa3102df0 < uVar3) break;
        if (uVar3 == 0x3059eb30) {
          uVar3 = 0xb37fde0b;
          goto code_r0x0c70a8c6;
        }
        if (uVar3 < 0x3059eb31) {
          bVar16 = 0x1caaaa7d < uVar3;
          bVar15 = uVar3 == 0x1caaaa7e;
          puVar11 = puVar13;
          goto FUN_0c70a8e2;
        }
        if (uVar3 == 0x9f052667) {
          param_2 = (uint *)((int)puVar13 + -8);
          piVar10 = (int *)((int)puVar13 + -0x10);
          puVar8[5] = param_4 == 0;
          *(uint *)((int)puVar13 + -8) = param_4;
          *(undefined4 *)((int)puVar13 + -0x10) = uVar6;
          uVar3 = 0xe8e550c3;
          puVar13 = (undefined4 *)((int)puVar13 + -0x10);
          goto code_r0x0c70a8c6;
        }
        if (uVar3 < 0x9f052668) {
          uVar5 = 0x5d5ce861;
          if (uVar3 == 0x5d5ce861) goto code_r0x0c70a95a;
          if (uVar3 == 0x8f2ff9fa) {
            *(uint *)((int)puVar13 + -8) = param_4;
            *(undefined4 *)((int)puVar13 + -0x10) = uVar6;
            uVar3 = 0x9f052667;
            puVar13 = (undefined4 *)((int)puVar13 + -0x10);
            goto code_r0x0c70a8c6;
          }
        }
        else if (uVar3 == uVar14) {
          uVar5 = FUN_0c70a6dc(*param_2);
code_r0x0c70a962:
          uVar3 = 0xc83bcb86;
          goto code_r0x0c70a8c6;
        }
      }
FUN_0c70a942:
      if (uVar3 == unaff_r10) {
        uVar5 = FUN_0c70a6d4(*param_2,*piVar10);
        uVar3 = unaff_r9;
        goto code_r0x0c70a8c6;
      }
      if (unaff_r10 <= uVar3 && uVar3 != unaff_r10) {
        if (uVar3 == 0xe8e550c3) {
          bVar1 = puVar8[5];
          uVar14 = 0x907acbe;
          uVar3 = 0xe33d43cb;
code_r0x0c70a910:
          if ((bVar1 & 1) != 0) {
            uVar3 = uVar14;
          }
        }
        else {
          if (uVar3 != 0xfd09fae7) {
            bVar15 = uVar3 == 0xe33d43cb;
            goto code_r0x0c70a8f0;
          }
          uVar3 = unaff_r10;
          if ((puVar8[4] & 1) == 0) {
            uVar3 = unaff_r9;
          }
        }
        goto code_r0x0c70a8c6;
      }
      if (uVar3 == in_r12) {
        uVar5 = FUN_0c70a6dc(*param_2);
        uVar3 = 0xa3102df0;
        goto code_r0x0c70a8c6;
      }
      if (in_r12 < uVar3) {
        if (uVar3 == unaff_r9) goto code_r0x0c70a962;
        goto code_r0x0c70a8ce;
      }
      if (uVar3 == 0xb37fde0b) {
        return uVar5;
      }
    } while (uVar3 != 0xc3b00592);
code_r0x0c70a95a:
    uVar3 = 0x3059eb30;
  } while( true );
code_r0x0c70a8fa:
  uVar3 = 0x5d5ce861;
  goto code_r0x0c70a8c6;
}



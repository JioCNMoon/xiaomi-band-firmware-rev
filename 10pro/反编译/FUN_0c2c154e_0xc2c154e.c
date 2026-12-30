// FUN_0c2c154e @ 0xc2c154e  (thumb)

undefined4 FUN_0c2c154e(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int iVar5;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r10;
  undefined4 uVar6;
  
code_r0x0c2c154e:
  if ((unaff_r8 & 1) == 0) {
    if (param_4 < 0x100) goto LAB_0c2c1542;
    iVar5 = *(int *)(unaff_r6 + 0x2f4);
    if ((iVar5 < 100000) &&
       ((iVar5 == 0 ||
        (iVar5 = iVar5 * 0xb + 2, iVar5 = FUN_0c2bd3e8(iVar5 / 5,param_2,iVar5 * 0x66666667),
        iVar5 == 0)))) {
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        FUN_0c2c0ad8();
      } while (iVar5 != 0x100);
      if ((*(char *)(unaff_r6 + 0x17b) == '\x06') || (*(short *)(unaff_r6 + 0x174) != 0)) {
        if (*(int *)(unaff_r7 + 0x14) == 2) {
          iVar3 = *(int *)(unaff_r7 + 0x24);
          uVar4 = (uint)(iVar3 * 0xff) >> 0xf;
          bVar1 = *(byte *)(uVar4 + 0x2ccfd334);
          uVar2 = *(ushort *)(uVar4 * 2 + 0x2ccfd534);
          FUN_0c2bfe30();
          iVar5 = 1;
          *(uint *)(unaff_r7 + 0x24) =
               ((uint)uVar2 + ((uint)bVar1 * ((uint)(iVar3 * 0x1fe0000) >> 0x11) >> 0xc)) * 0x10000
               >> 0x18;
        }
        else {
          iVar5 = 1;
        }
        goto LAB_0c2c1aee;
      }
      unaff_r4 = 0x100;
      unaff_r10 = 0x100;
      goto LAB_0c2c1186;
    }
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      FUN_0c2c0ad8();
    } while (iVar5 != 0x100);
    if ((*(char *)(unaff_r6 + 0x17b) == '\x06') || (*(short *)(unaff_r6 + 0x174) != 0)) {
      if (*(int *)(unaff_r7 + 0x14) == 1) {
        uVar4 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x24) * 2 + 0x2ccfd934);
      }
      else {
        uVar4 = *(uint *)(unaff_r7 + 0x24);
      }
      iVar3 = FUN_0c2bd540(uVar4,*(undefined4 *)(unaff_r6 + 0x2f4));
      FUN_0c2bfe30();
      iVar5 = 3;
      *(uint *)(unaff_r7 + 0x24) = iVar3 * 0xff + 0x807fU >> 0x10;
LAB_0c2c1aee:
      unaff_r10 = 0x100;
      unaff_r4 = 0x100;
      uVar6 = CONCAT22(*(undefined2 *)(unaff_r7 + 0x24),*(undefined2 *)(unaff_r7 + 0x24));
      *(undefined1 *)(unaff_r7 + 0x2c) = 0;
      *(undefined4 *)(unaff_r7 + 0x2e) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x32) = uVar6;
      FUN_0c2c2a64();
      if (*(short *)(unaff_r6 + 0x174) != 0) goto LAB_0c2c18d8;
      goto LAB_0c2c18e2;
    }
    unaff_r4 = 0x100;
    unaff_r10 = 0x100;
    goto LAB_0c2c1190;
  }
  if (param_4 < 0x100) {
    FUN_0c2be4d4();
    FUN_0c2be4d4();
    FUN_0c2be4d4();
    FUN_0c2be4d4();
    FUN_0c2be4d4();
    FUN_0c2be4d4();
    FUN_0c2be4d4();
LAB_0c2c1d3a:
    if (unaff_r10 == 0x100) {
LAB_0c2c129a:
      unaff_r9 = 0;
      goto LAB_0c2c14aa;
    }
  }
  else {
    unaff_r4 = FUN_0c2c0f74();
    unaff_r10 = 0xe7;
    unaff_r9 = 1;
    if (*(short *)(unaff_r6 + 0x174) == 0) {
LAB_0c2c1186:
      FUN_0c2c2b50();
    }
    else {
      iVar5 = 1;
LAB_0c2c18d8:
      if (-1 < (int)((uint)*(byte *)(unaff_r6 + 0x17b) << 0x1d)) {
        FUN_0c2c2d08();
      }
LAB_0c2c18e2:
      if (iVar5 == 1) goto LAB_0c2c1186;
    }
LAB_0c2c1190:
    if (8 < *(byte *)(unaff_r6 + 0x17c)) {
      FUN_0c2c2af0();
    }
    if ((0x100 < unaff_r4) || (*(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18) < unaff_r4)) {
      do {
        while( true ) {
          FUN_0c2be4d4();
          FUN_0c2cae10();
          if (8 < *(byte *)(unaff_r6 + 0x17c)) break;
          if (unaff_r4 <= *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18)) {
            *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18) = unaff_r4;
            goto LAB_0c2c129a;
          }
        }
        FUN_0c2c2af0();
      } while (*(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18) < unaff_r4);
      *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18) = unaff_r4;
      goto LAB_0c2c129a;
    }
    *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18) = unaff_r4;
    switch(unaff_r9) {
    case 1:
      if (unaff_r10 == 0xe7) goto LAB_0c2c14aa;
      break;
    case 2:
      goto code_r0x0c2c14c6;
    case 3:
      if (unaff_r10 == 0x100) goto LAB_0c2c14aa;
      break;
    case 4:
      if (unaff_r10 == 0xd8) goto LAB_0c2c14aa;
      break;
    default:
      goto LAB_0c2c1d3a;
    }
  }
  do {
    FUN_0c2be4d4();
code_r0x0c2c14c6:
  } while ((unaff_r4 <= unaff_r10) || (unaff_r10 != 0xfe));
LAB_0c2c14aa:
  *(undefined4 *)(unaff_r5 + 0x28) = unaff_r9;
  return 1;
LAB_0c2c1542:
  FUN_0c2be4d4();
  param_4 = *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18);
  param_2 = extraout_r1;
  goto code_r0x0c2c154e;
}



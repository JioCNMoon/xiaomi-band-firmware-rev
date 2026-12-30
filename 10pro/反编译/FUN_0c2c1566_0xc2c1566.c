// FUN_0c2c1566 @ 0xc2c1566  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2c14ca) */
/* WARNING: Removing unreachable block (ram,0x0c2c14d0) */

undefined4 FUN_0c2c1566(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  undefined4 uVar6;
  
  if ((param_4 == 0) ||
     (iVar5 = param_4 * 0xb + 2, iVar5 = FUN_0c2bd3e8(iVar5 / 5,param_2,iVar5 * 0x66666667),
     iVar5 == 0)) {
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
             ((uint)uVar2 + ((uint)bVar1 * ((uint)(iVar3 * 0x1fe0000) >> 0x11) >> 0xc)) * 0x10000 >>
             0x18;
      }
      else {
        iVar5 = 1;
      }
      goto LAB_0c2c1aee;
    }
LAB_0c2c1186:
    FUN_0c2c2b50();
  }
  else {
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
      uVar6 = CONCAT22(*(undefined2 *)(unaff_r7 + 0x24),*(undefined2 *)(unaff_r7 + 0x24));
      *(undefined1 *)(unaff_r7 + 0x2c) = 0;
      *(undefined4 *)(unaff_r7 + 0x2e) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x32) = uVar6;
      FUN_0c2c2a64();
      if ((*(short *)(unaff_r6 + 0x174) != 0) &&
         (-1 < (int)((uint)*(byte *)(unaff_r6 + 0x17b) << 0x1d))) {
        FUN_0c2c2d08();
      }
      if (iVar5 == 1) goto LAB_0c2c1186;
    }
  }
  if (8 < *(byte *)(unaff_r6 + 0x17c)) {
    FUN_0c2c2af0();
  }
  if (0xff < *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18)) {
    *(undefined4 *)(*(int *)(unaff_r7 + 0x20) + 0x18) = 0x100;
    switch(unaff_r9) {
    case 1:
      break;
    case 2:
      goto code_r0x0c2c14c6;
    case 3:
      goto LAB_0c2c14aa;
    case 4:
      break;
    default:
      goto LAB_0c2c129a;
    }
    do {
      FUN_0c2be4d4();
code_r0x0c2c14c6:
    } while( true );
  }
  do {
    while( true ) {
      FUN_0c2be4d4();
      FUN_0c2cae10();
      if (8 < *(byte *)(unaff_r6 + 0x17c)) break;
      if (0xff < *(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18)) {
        *(undefined4 *)(*(int *)(unaff_r7 + 0x20) + 0x18) = 0x100;
        goto LAB_0c2c129a;
      }
    }
    FUN_0c2c2af0();
  } while (*(uint *)(*(int *)(unaff_r7 + 0x20) + 0x18) < 0x100);
  *(undefined4 *)(*(int *)(unaff_r7 + 0x20) + 0x18) = 0x100;
LAB_0c2c129a:
  unaff_r9 = 0;
LAB_0c2c14aa:
  *(undefined4 *)(unaff_r5 + 0x28) = unaff_r9;
  return 1;
}



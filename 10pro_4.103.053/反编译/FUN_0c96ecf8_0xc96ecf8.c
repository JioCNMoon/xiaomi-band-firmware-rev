// FUN_0c96ecf8 @ 0xc96ecf8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c96f2fa) */
/* WARNING: Removing unreachable block (ram,0x0c96f3f6) */
/* WARNING: Removing unreachable block (ram,0x0c96f300) */
/* WARNING: Removing unreachable block (ram,0x0c96f30c) */
/* WARNING: Removing unreachable block (ram,0x0c96f316) */
/* WARNING: Removing unreachable block (ram,0x0c96f31e) */
/* WARNING: Removing unreachable block (ram,0x0c96f3cc) */
/* WARNING: Removing unreachable block (ram,0x0c96f3d0) */
/* WARNING: Removing unreachable block (ram,0x0c96f326) */
/* WARNING: Removing unreachable block (ram,0x0c96f32e) */

uint FUN_0c96ecf8(uint param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uStack_1c;
  
  uStack_1c = (uint)(uint3)uStack_1c;
  uVar2 = FUN_0c96f7a4();
  if ((param_1 & ~uVar2) != 0) {
    if (param_2 != 0) {
      return param_1 & ~uVar2;
    }
    iVar3 = FUN_0c96e404((int)&uStack_1c + 3,param_1,1);
    if (iVar3 == 0) {
      FUN_0c96f090(0xffffffff);
      FUN_0c970194();
      FUN_0c96f658(0xf);
      uVar2 = (uint)uStack_1c._3_1_;
      bRam2011b7a5 = uStack_1c._3_1_;
      iVar3 = FUN_0c96b460();
      iVar3 = FUN_0c96fd8c(*(int *)**(undefined4 **)(iVar3 + 0x70) + uVar2 * 8);
      if (iVar3 != 0) {
        bRam2011b7a5 = 0;
      }
      uRam2011c108 = 0;
      FUN_0c96fcb4();
    }
  }
  piVar5 = (int *)0x2ce0e94c;
  do {
    piVar5 = piVar5 + 1;
    if (*piVar5 != 0) {
      FUN_0c970bc0();
    }
  } while (piVar5 != (int *)0x2ce0e99c);
  uVar2 = FUN_0c970e28();
  if ((param_1 & ~uVar2) == 0) {
    if (param_1 == 0) {
      return 0;
    }
  }
  else {
    uVar2 = FUN_0c970e28();
    param_1 = param_1 & uVar2;
    if (param_1 == 0) {
      return uVar2;
    }
  }
  piVar5 = (int *)0x2ce0e94c;
  uVar2 = 0;
  do {
    piVar5 = piVar5 + 1;
    if (((*piVar5 != 0) && ((int)((param_1 >> (uVar2 & 0xff)) << 0x1f) < 0)) &&
       ((1 << (uVar2 & 0xff) & ~uRam2011c108) != 0)) {
      FUN_0c970a0c();
    }
    uVar2 = uVar2 + 1;
  } while (piVar5 != (int *)0x2ce0e99c);
  iVar3 = FUN_0c970c44();
  if ((iVar3 != 0) && (uRam2011c108 == 0)) {
    FUN_0c96f620();
  }
  uRam2011c108 = uRam2011c108 | param_1;
  FUN_0c96e980(uRam2011c108);
  FUN_0c96e4a0(uRam2011c108);
  iVar3 = FUN_0c970bfc();
  if (((iVar3 != 0) && (cRam2011b7a7 == '\0')) &&
     ((cRam2011b7a8 != '\0' && (cRam2011b7a7 = '\x01', cRam200ebe8c != '\a')))) {
    if (cRam2011b7a4 == '\0') {
      iVar3 = FUN_0c970bfc();
      if ((iVar3 == 0) && (cRam2011b7a6 == '\0')) goto LAB_0c96f362;
      if (cRam2011b7a4 == '\0') {
        cRam2011b7a6 = cRam2011b7a4;
      }
    }
    FUN_0c96ed9c();
  }
LAB_0c96f362:
  uVar2 = (uint)bRam2011c1ad;
  if ((*(char *)(uVar2 + 0x2011c13c) == '\0') && (bRam2011c16e < 2)) {
    uVar1 = FUN_0c971238(0x88);
    uVar4 = (uint)bRam2011c1ad;
    *(undefined2 *)(uVar2 * 2 + 0x2011c140) = uVar1;
    FUN_0c9711dc(0x88,*(ushort *)(uVar4 * 2 + 0x2011c140) | 3);
    *(undefined1 *)(bRam2011c1ad + 0x2011c13c) = 1;
  }
  FUN_0c9711a0(0xc4);
  FUN_0c97114c(0x32);
  bRam200ebe93 = (byte)(1 << bRam2011c1ad) | bRam200ebe93;
  return 0;
}



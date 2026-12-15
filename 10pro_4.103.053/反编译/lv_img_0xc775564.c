// lv_img @ 0xc775564  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7754a6) */
/* WARNING: Removing unreachable block (ram,0x0c775462) */
/* WARNING: Removing unreachable block (ram,0x0c775488) */

void lv_img(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [4];
  undefined1 auStack_1c4 [12];
  undefined2 uStack_1b8;
  undefined1 uStack_1b6;
  undefined2 uStack_1b0;
  undefined1 uStack_1a8;
  uint uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_f8 [208];
  undefined4 uStack_28;
  uint uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  uVar6 = *(uint *)(param_1 + 8);
  uVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc6a5f0,0x2cc6b394,0);
  iVar3 = FUN_0c1ff808(uVar2,0x2cc6b394);
  if (((iVar3 == 0) || (iVar4 = FUN_0c2002b4(), iVar4 == 0)) || (*(int *)(iVar3 + 0x10) == 0)) {
    uStack_28 = 0x2cddcdd8;
    FUN_0ca4ef40(3,0,0x2cc8e5ec,0x2cca1904);
    FUN_0c1feff0(uVar2);
    lVar7 = FUN_0c76ba24(0);
    if (lVar7 != 3) {
      return;
    }
  }
  else {
    uVar5 = uVar6 & 0xff;
    uStack_28 = 0x2cddcdd8;
    uStack_1c = (undefined1)uVar6;
    uStack_24 = uVar5;
    iStack_20 = *(int *)(iVar3 + 0x10);
    FUN_0ca4ef40(6,0,0x2cc8e60c,0x2cca1904);
    uRam2010e5c8 = uVar5 == 0;
    FUN_0c7748f0(0xb,9,&iStack_20,8);
    FUN_0c1feff0(uVar2);
    lVar7 = FUN_0c76ba24(0);
    if (lVar7 != 3) {
      return;
    }
  }
  uVar1 = FUN_0c76ba24(8);
  if (cRam200e3608 != '\0') {
    func_0x0c596e18(auStack_1c8,0,0xd0);
    FUN_0ca4ef40(6,0,0x2cc8c068,0x2cca1904,0x2cddccd0,1);
    uRam200e3609 = 1;
    uStack_1b0 = 0x201;
    uStack_1b6 = 1;
    uStack_1b8 = uVar1;
    FUN_0c773818(auStack_1c8,auStack_1c4);
    FUN_0c773660(&uStack_1e0);
    uStack_1a0 = uStack_1e0;
    uStack_19c = uStack_1dc;
    uStack_198 = uStack_1d8;
    uStack_194 = uStack_1d4;
    uStack_1a8 = (undefined1)uStack_1e0;
    if ((uStack_1e0 & 0xff) != 0) {
      uStack_1a8 = 1;
    }
    uStack_190 = uStack_1d0;
    uStack_18c = uStack_1cc;
    iVar3 = FUN_0c9000b4(0x10);
    if (((-1 < iVar3) || (iVar3 = FUN_0c9000b4(0x15), -1 < iVar3)) &&
       (iVar3 = FUN_0c7735c4(iVar3,0x1a,0x14,auStack_1c8,0xd0), iVar3 == 0)) {
      FUN_0c280bc0(0x2010e568,0xc7752a5,3000,0,3000,0);
      return;
    }
    FUN_0c280a18(0x2010e568);
    FUN_0ca4ef40(4,0,0x2cc8da24,0x2cca1904,0x2cddccb8);
    cRam200e3608 = 0;
    iVar3 = FUN_0c76b7dc(4);
    if (iVar3 == 0) {
      func_0x0c596e18(auStack_f8,0,0xe0);
      auStack_f8[0] = 10;
      FUN_0c774c08(auStack_f8);
    }
    else {
      FUN_0c77499c(iVar3,0xff000a,0);
    }
    cRam200e3608 = 1;
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc8e5c0,0x2cca1904,0x2cddccd0);
  return;
}



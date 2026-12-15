// FUN_0c81fa58 @ 0xc81fa58  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81f9cc) */

undefined4 FUN_0c81fa58(byte *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int unaff_r8;
  undefined4 in_cr2;
  undefined2 auStack_200 [4];
  undefined1 uStack_1f8;
  undefined4 auStack_170 [2];
  undefined1 auStack_168 [36];
  undefined1 auStack_144 [5];
  undefined1 uStack_13f;
  undefined1 uStack_13e;
  uint uStack_30;
  
  bVar1 = *param_1;
  if (bVar1 != 0) {
    uVar2 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccb1358);
    return uVar2;
  }
  pcVar3 = *(char **)(param_1 + 0x114);
  if (*pcVar3 == '\x04') {
    if (pcVar3[1] == '\x06') {
      iVar4 = FUN_0c8229e4(pcVar3 + 0x10,1);
      func_0x0c596e18(auStack_200,0,0x90);
      func_0x0c596e18(auStack_170,0,0x160);
      auStack_170[0] = 0x60204;
      auStack_200[0] = 4;
      uStack_1f8 = iVar4 == 0;
      func_0x0c595e30(auStack_168,auStack_200,0x90);
      FUN_0ca4ef40(6,0,0x2ccaff28,0x2ccb1358,0x2cdec644,iVar4 == 0);
      uVar2 = FUN_0c8ee6ac(auStack_170,0);
      return uVar2;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccafdc8,0x226,0);
  }
  FUN_0ca3dfe4(0x2ccafdc8,0x227);
  coprocessor_storelong(0xc,in_cr2,unaff_r8 + 0x328);
  FUN_0c8ee5dc(4,0,0xc81f901);
  FUN_0c8ee5dc(4,10,0xc81f2d5,0);
  FUN_0c8ee5dc(4,7,0xc81f7dd,0);
  FUN_0c8ee5dc(4,0xe,0xc81f7dd,0);
  FUN_0c8ee5dc(4,2,0xc81f755,0);
  FUN_0c8ee5dc(4,6,0xc81fa59,0);
  FUN_0c8ee5dc(4,4,0xc81f68d,0);
  FUN_0c8ee5dc(4,1,0xc81f601,0);
  uStack_30 = (uint)bVar1;
  func_0x0c596e18(auStack_144,0,0x114);
  uStack_13f = 4;
  uStack_13e = 0xb;
  uVar2 = FUN_0c8ee16c(auStack_144,0,0xc81f1f5,0);
  return uVar2;
}



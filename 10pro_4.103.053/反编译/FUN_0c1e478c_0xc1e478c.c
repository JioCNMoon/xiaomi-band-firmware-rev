// FUN_0c1e478c @ 0xc1e478c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1db00a) */
/* WARNING: Removing unreachable block (ram,0x0c1db01e) */
/* WARNING: Removing unreachable block (ram,0x0c1dec1e) */

int FUN_0c1e478c(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  short sVar4;
  char acStack_128 [248];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cbcefec;
  FUN_0ca4ef40(6,0,0x2cbce57c,0x2cbcb8a4);
  FUN_0c278508(param_1,0xc1e47e1);
  uRam200fe388 = 0;
  uStack_28 = (uint)bRam200fe04e;
  if (uStack_28 == 0) {
    uStack_30 = 0x2ccbe3a4;
    uStack_2c = 0x2cd784ec;
    iVar1 = FUN_0ca4ef40(6,0,0x2cbcc360,0x2cbcb8a4);
    return iVar1;
  }
  bRam200fe04e = 0;
  FUN_0ca4ef40(4,0,0x2cbcd6b0,0x2cbcb8a4,0x2cbc8e0c,0x2cd78844,0,0x2cbceff0);
  func_0x0c596e18(acStack_128,0,0xff);
  iVar1 = FUN_0c1dafb8();
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)FUN_0ca57fd4(0x48);
    uVar3 = 0;
    sVar4 = 0;
    if (puVar2 == (undefined1 *)0x0) goto LAB_0c1dec6e;
LAB_0c1debee:
    func_0x0c596e18(puVar2 + 1,0,0x47);
    puVar2[0x14] = 0;
    *(undefined4 *)(puVar2 + 8) = uVar3;
    puVar2[4] = 0;
    *(short *)(puVar2 + 6) = sVar4;
    *puVar2 = 1;
    if (acStack_128[0] == '\0') goto LAB_0c1dec0e;
  }
  else {
    uVar3 = FUN_0c54c948(0x2cbcc124,0);
    iVar1 = FUN_0c54c948(0x2cbcb918,0xffffffff);
    if (iVar1 == 0) {
      sVar4 = 1;
    }
    else {
      sVar4 = (ushort)(iVar1 == 1) << 1;
    }
    FUN_0c54c588(0x2cbcd63c,acStack_128,0x2ccef414);
    puVar2 = (undefined1 *)FUN_0ca57fd4(0x48);
    if (puVar2 != (undefined1 *)0x0) goto LAB_0c1debee;
LAB_0c1dec6e:
    FUN_0ca3dfe4(0x2cbcd6d8,0x147,puVar2);
  }
  FUN_0ca4ecfc(puVar2 + 0xc,acStack_128,8);
LAB_0c1dec0e:
  uVar3 = FUN_0c1d9534();
  iVar1 = FUN_0c281b38(uVar3,0x2cbcd710,0x2cbbcec4,0xc1de8e1,puVar2);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2cbcd57c,0x2cbcb8a4,0x2cbc8e0c,0x2cd78844,0x2cbcd710);
    FUN_0ca57f88(puVar2);
    iVar1 = -1;
  }
  return iVar1;
}



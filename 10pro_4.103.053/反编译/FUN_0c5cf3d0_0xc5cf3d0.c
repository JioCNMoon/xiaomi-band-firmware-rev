// FUN_0c5cf3d0 @ 0xc5cf3d0  (thumb)

void FUN_0c5cf3d0(int param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  undefined1 auStack_c0 [8];
  uint uStack_b8;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  FUN_0ca4ef40(6,0,0x2cc3c510,0x2cc30850,param_1);
  iVar4 = iRam20104d6c;
  if (iRam20104d6c == 0) {
    uStack_4 = 0x2cc30850;
    iVar4 = FUN_0ca4efc4();
    if (iVar4 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc3c520,apuStack_24);
    }
    return;
  }
  func_0x0c596e18(auStack_c0,0,0xa8);
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  FUN_0ca61a5c(1,&uStack_d0);
  uStack_b8 = uStack_d0;
  if (param_1 == 2) {
    auStack_c0[0] = 4;
    FUN_0c5a21e4(0);
    puVar2 = (uint *)FUN_0c5a2048();
    uVar1 = *puVar2;
    if (uVar1 == 0) {
      uVar6 = *(undefined4 *)(iVar4 + 0x2c);
      uStack_d0 = uVar1;
      uStack_cc = uVar1;
      uStack_c8 = uVar1;
      uStack_c4 = uVar1;
      FUN_0ca61a5c(1,&uStack_d0);
      uVar1 = (uint)((ulonglong)uStack_d0 * 1000000000);
      uVar6 = func_0x0c597780(uVar6,uStack_c8,uVar1 + uStack_c8,
                              uStack_cc * 1000000000 +
                              (int)((ulonglong)uStack_d0 * 1000000000 >> 0x20) +
                              ((int)uStack_c8 >> 0x1f) + (uint)CARRY4(uVar1,uStack_c8),0,8);
      FUN_0ca4ef40(6,0,0x2cc3c534,0x2cc30850,uVar6);
    }
  }
  else if (param_1 == 3) {
    auStack_c0[0] = 5;
    FUN_0c5a21e4(1);
  }
  else if (param_1 == 1) {
    auStack_c0[0] = 6;
  }
  uVar5 = (uint)uRam2ce0a77c;
  uVar1 = FUN_0c287554(*(undefined4 *)(iVar4 + 0x30),auStack_c0,uVar5);
  if (uVar1 != uVar5) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3c544,0x2cc30850,0xffffffff,*puVar3,*(undefined4 *)(iVar4 + 0x30));
  }
  return;
}



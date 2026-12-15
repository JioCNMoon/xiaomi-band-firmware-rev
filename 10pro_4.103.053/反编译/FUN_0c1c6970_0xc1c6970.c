// FUN_0c1c6970 @ 0xc1c6970  (thumb)

int FUN_0c1c6970(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  undefined4 *puStack_1ac;
  undefined1 auStack_1a4 [20];
  undefined1 auStack_190 [28];
  undefined1 auStack_174 [24];
  uint uStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_154;
  int iStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  int *piStack_140;
  undefined1 uStack_13c;
  undefined4 uStack_138;
  
  iVar5 = 0;
  uStack_1e0 = uRam2cd76d38;
  uStack_1dc = uRam2cd76d3c;
  uStack_1d8 = uRam2cd76d40;
  uStack_1d4 = uRam2cd76d44;
  uStack_1d0 = uRam2cd76d48;
  uStack_1cc = uRam2cd76d4c;
  uStack_1c8 = uRam2cd76d50;
  uStack_1c4 = uRam2cd76d54;
  uStack_1c0 = uRam2cd76d58;
  uStack_1bc = uRam2cd76d5c;
  uStack_1b8 = uRam2cd76d60;
  uStack_1b4 = uRam2cd76d64;
  func_0x0c596e18(&iStack_1b0,0,0x60);
  func_0x0c596e18(&iStack_150,0,0x130);
  uStack_138 = 100;
  uStack_13c = 0xf;
LAB_0c1c69c6:
  iVar1 = FUN_0ca543e8(param_1,param_2,0x2cbc1b4c,&uStack_1e0,0);
  if (iVar1 != -1) {
    switch(iVar1) {
    case 0x62:
      puVar2 = (undefined4 *)FUN_0ca54424();
      iVar1 = FUN_0ca4803c(*puVar2);
      uStack_15c = iVar1 << 10;
      goto LAB_0c1c69c6;
    case 100:
      piVar3 = (int *)FUN_0ca54424();
      iVar5 = *piVar3;
      goto LAB_0c1c69c6;
    case 0x69:
      goto code_r0x0c1c6a1e;
    case 0x6b:
      puVar2 = (undefined4 *)FUN_0ca54424();
      iVar1 = FUN_0ca4803c(*puVar2);
      uStack_144 = iVar1 * 0x400;
      if (uStack_144 != 0) goto LAB_0c1c69c6;
      break;
    case 0x72:
      goto code_r0x0c1c69f4;
    }
LAB_0c1c6a18:
    FUN_0c1c6824(*param_2);
    goto code_r0x0c1c6a1e;
  }
  if ((uStack_15c != 0) && (uStack_15c < uStack_144)) goto LAB_0c1c6a18;
  if (iVar5 == 0) {
    uStack_148 = 0xc1c6699;
    iStack_14c = 1;
    iStack_150 = 0;
  }
  else {
    uStack_148 = 0xc1c6699;
    iStack_14c = FUN_0ca284b8(iVar5,3);
    iStack_150 = iStack_14c;
    if (iStack_14c < 0) {
      uVar4 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar4,0x2cbc1b54,iVar5);
      piVar3 = (int *)FUN_0ca40254();
      return -*piVar3;
    }
  }
  piStack_140 = &iStack_1b0;
  piVar3 = (int *)FUN_0ca54430();
  puStack_1ac = param_2 + *piVar3;
  if (uStack_15c != 0) {
    iVar5 = FUN_0ca41fbc(auStack_1a4,0);
    if (iVar5 < 0) {
      uVar4 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbc1b6c,1,0x1a,uVar4);
      goto LAB_0c1c6a9e;
    }
    iVar5 = FUN_0ca457f4(auStack_190,0);
    if (0 < iVar5) {
      uVar4 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbc1b88,1,0x20,uVar4);
      iVar5 = -iVar5;
      FUN_0ca420b8(auStack_1a4);
      goto LAB_0c1c6a9e;
    }
    iVar5 = FUN_0ca452c0(auStack_174,0);
    if (0 < iVar5) {
      uVar4 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbc1bac,1,0x1f,uVar4);
      FUN_0ca45784(auStack_190);
      iVar5 = -iVar5;
      FUN_0ca420b8(auStack_1a4);
      goto LAB_0c1c6a9e;
    }
    iVar5 = FUN_0ca45480(&uStack_158,0,0xc1c68f5,&iStack_1b0);
    if (iVar5 < 0) {
      FUN_0ca45308(auStack_174);
      FUN_0ca45784(auStack_190);
      FUN_0ca420b8(auStack_1a4);
    }
  }
  iVar5 = FUN_0c20ae9c(&iStack_150);
  if (uStack_15c != 0) {
    FUN_0ca4584c(auStack_190);
    uStack_154 = 1;
    FUN_0ca45378(auStack_174);
    FUN_0ca458a8(auStack_190);
    FUN_0ca66058(uStack_158,0);
    FUN_0ca45308(auStack_174);
    FUN_0ca45784(auStack_190);
    FUN_0ca420b8(auStack_1a4);
  }
LAB_0c1c6a9e:
  if (0 < iStack_1b0) {
    FUN_0ca2661c();
  }
  if (0 < iStack_150) {
    FUN_0ca2661c();
  }
  return iVar5;
code_r0x0c1c69f4:
  puVar2 = (undefined4 *)FUN_0ca54424();
  uStack_138 = FUN_0ca4803c(*puVar2);
  goto LAB_0c1c69c6;
code_r0x0c1c6a1e:
  puVar2 = (undefined4 *)FUN_0ca54424();
  uStack_13c = FUN_0ca4803c(*puVar2);
  goto LAB_0c1c69c6;
}



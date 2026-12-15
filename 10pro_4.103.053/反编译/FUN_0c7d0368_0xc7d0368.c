// FUN_0c7d0368 @ 0xc7d0368  (thumb)

/* WARNING: Possible PIC construction at 0x0c7cf518: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cf534: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cfb26: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cfc6c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cff42: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cffa0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7cffe6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7cffa4) */
/* WARNING: Removing unreachable block (ram,0x0c7cffac) */
/* WARNING: Removing unreachable block (ram,0x0c7cffb2) */
/* WARNING: Removing unreachable block (ram,0x0c7d003a) */
/* WARNING: Removing unreachable block (ram,0x0c7cffbe) */
/* WARNING: Removing unreachable block (ram,0x0c7cff46) */
/* WARNING: Removing unreachable block (ram,0x0c7d0028) */
/* WARNING: Removing unreachable block (ram,0x0c7cff82) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc70) */
/* WARNING: Removing unreachable block (ram,0x0c7cfb2a) */
/* WARNING: Removing unreachable block (ram,0x0c7cfb42) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc96) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc9c) */
/* WARNING: Removing unreachable block (ram,0x0c7d0016) */
/* WARNING: Removing unreachable block (ram,0x0c7cfca2) */
/* WARNING: Removing unreachable block (ram,0x0c7d004c) */
/* WARNING: Removing unreachable block (ram,0x0c7cfca8) */
/* WARNING: Removing unreachable block (ram,0x0c7cfcb8) */
/* WARNING: Removing unreachable block (ram,0x0c7cfcd4) */
/* WARNING: Removing unreachable block (ram,0x0c7cfb54) */
/* WARNING: Removing unreachable block (ram,0x0c7cfb70) */
/* WARNING: Removing unreachable block (ram,0x0c7cfb7c) */
/* WARNING: Removing unreachable block (ram,0x0c7cffee) */
/* WARNING: Removing unreachable block (ram,0x0c7d0014) */
/* WARNING: Removing unreachable block (ram,0x0c7cfbe2) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc90) */
/* WARNING: Removing unreachable block (ram,0x0c7cfbea) */
/* WARNING: Removing unreachable block (ram,0x0c7cfbec) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc46) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc04) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc08) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc0c) */
/* WARNING: Removing unreachable block (ram,0x0c7cfce2) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc18) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc1a) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc1c) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc36) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc50) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc38) */
/* WARNING: Removing unreachable block (ram,0x0c7cfcec) */
/* WARNING: Removing unreachable block (ram,0x0c7cfe2c) */
/* WARNING: Removing unreachable block (ram,0x0c7cfd06) */
/* WARNING: Removing unreachable block (ram,0x0c7cfd0a) */
/* WARNING: Removing unreachable block (ram,0x0c7cfd46) */
/* WARNING: Removing unreachable block (ram,0x0c7cfd4c) */
/* WARNING: Removing unreachable block (ram,0x0c7cfd60) */
/* WARNING: Removing unreachable block (ram,0x0c7cfd68) */
/* WARNING: Removing unreachable block (ram,0x0c7cfd6e) */
/* WARNING: Removing unreachable block (ram,0x0c7cfd7a) */
/* WARNING: Removing unreachable block (ram,0x0c7cfd98) */
/* WARNING: Removing unreachable block (ram,0x0c7cfdae) */
/* WARNING: Removing unreachable block (ram,0x0c7cfdc2) */
/* WARNING: Removing unreachable block (ram,0x0c7cfdce) */
/* WARNING: Removing unreachable block (ram,0x0c7cfdd4) */
/* WARNING: Removing unreachable block (ram,0x0c7cfddc) */
/* WARNING: Removing unreachable block (ram,0x0c7cfdb8) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc80) */
/* WARNING: Removing unreachable block (ram,0x0c7cfc88) */
/* WARNING: Removing unreachable block (ram,0x0c7cf538) */
/* WARNING: Removing unreachable block (ram,0x0c7cf51c) */
/* WARNING: Removing unreachable block (ram,0x0c7cffea) */

void FUN_0c7d0368(int param_1)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cca0970,0x2cc91f4c);
  if (cRam2011219c == '\0') {
    return;
  }
  piVar7 = *(int **)(param_1 + 0x18);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)func_0x0c596910(0x78);
    if (piVar7 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cca01cc,0x2cc91f4c);
      return;
    }
    *(int **)(param_1 + 0x18) = piVar7;
    iVar5 = FUN_0c7d5410();
    *piVar7 = iVar5;
  }
  else {
    iVar5 = FUN_0c7d5410();
    *piVar7 = iVar5;
  }
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cca01f8,0x2cc91f4c);
    *(undefined4 *)(param_1 + 0x18) = 0;
    (*(code *)0x1c066089)(piVar7);
    return;
  }
  iVar5 = FUN_0c7d5428(param_1);
  *(undefined1 *)(piVar7 + 0x1d) = 1;
  piVar7[1] = iVar5;
  iVar5 = (**(code **)(*piVar7 + 0x44))(*piVar7,0xc7cf4d9,iVar5,piVar7);
  piVar7[0x15] = iVar5;
  iVar5 = (**(code **)(*piVar7 + 0x48))(*piVar7,0xc7cf4c5,piVar7[1],piVar7);
  piVar7[0x16] = iVar5;
  iVar5 = (**(code **)(*piVar7 + 0x4c))(*piVar7,0xc7cf4b1,piVar7[1],piVar7);
  piVar7[0x17] = iVar5;
  iVar5 = (**(code **)(*piVar7 + 0x68))(*piVar7,0xc7cf9c9,piVar7[1],piVar7);
  piVar7[0x18] = iVar5;
  iVar5 = (**(code **)(*piVar7 + 0x24))(*piVar7,0xc7d0089,piVar7[1],piVar7);
  piVar7[0x14] = iVar5;
  iVar5 = func_0x0c5965a8(piVar7[1]);
  uVar2 = *(ushort *)((int)piVar7 + 0x66);
  uVar3 = *(ushort *)((int)piVar7 + 0x6a);
  piVar7[0xf] = iVar5;
  if (uVar2 == 0) {
    func_0x0c5963e8(iVar5,0x2cca04a8);
  }
  else if ((uVar3 == 0) || (uVar3 < *(ushort *)(piVar7 + 0x1a))) {
    func_0x0c5963e8(iVar5,0x2cca0550);
  }
  else if (uVar2 < *(ushort *)(piVar7 + 0x1a)) {
    func_0x0c5963e8(iVar5,0x2cca0550);
  }
  else if (uVar3 < uVar2) {
    func_0x0c5963e8(iVar5,0x2cca0720);
  }
  else {
    func_0x0c5963e8(iVar5,0x2cca05c8);
  }
  func_0x0c596248(piVar7[0xf],0x150,0x1e0);
  func_0x0c597290(piVar7[0xf],9,0);
  iVar8 = piVar7[0xf];
  func_0x0c5972e8(iVar8);
  uVar6 = FUN_0ca41974(0x2cca0934);
  iVar5 = FUN_0c5f96d8(iVar8,uVar6,0,0);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cca0944,0x2cc91f4c);
    return;
  }
  uStack_1c = CONCAT13(uStack_1c._3_1_,0xffffff);
  FUN_0c5f9860(iVar5,uStack_1c);
  func_0x0c596f60(iVar5,0,0);
  *(short *)(piVar7 + 0x19) = *(short *)((int)piVar7 + 0x66);
  if (*(short *)((int)piVar7 + 0x66) == 0) {
    if (piVar7 == (int *)0x0) {
      return;
    }
    if (piVar7[0x12] == 0) {
      iVar5 = func_0x0c5965a8(iVar8);
      piVar7[0x12] = iVar5;
      func_0x0c5963e8(iVar5,0x2cca07d4);
      func_0x0c597290(piVar7[0x12],2,0,0x9b);
    }
    if (piVar7[0xe] == 0) {
      iVar5 = FUN_0c89d658(iVar8);
      piVar7[0xe] = iVar5;
      if (iVar5 == 0) {
        return;
      }
      func_0x0c5964c0(iVar5,0x144);
      iVar5 = piVar7[0xe];
      uVar6 = FUN_0c909348(0x20119ec0);
      func_0x0c595d58(iVar5,uVar6,0);
      func_0x0c595b38(piVar7[0xe],2,0);
      uStack_20 = CONCAT13(uStack_20._3_1_,0x990000);
      uStack_20 = CONCAT22(uStack_20._2_2_,0x9999);
      func_0x0c5966a0(piVar7[0xe],uStack_20,0);
      iVar5 = piVar7[0xe];
      uVar6 = FUN_0ca41974(0x2cca0800);
      func_0x0c595c20(iVar5,uVar6);
      FUN_0c89d674(piVar7[0xe]);
      func_0x0c597290(piVar7[0xe],2,0,0xf6);
      func_0x0c596ca0(piVar7[0xe],0);
      func_0x0c5974f0(piVar7[0xe]);
      iVar5 = func_0x0c596fa0(piVar7[0xe]);
      if (0x54 < iVar5) {
        func_0x0c596ca0(piVar7[0xe],3);
      }
    }
    if (piVar7[0x10] == 0) {
      iVar5 = FUN_0c8753e0(iVar8);
      piVar7[0x10] = iVar5;
      func_0x0c596248(iVar5,0x144,0x58);
      iVar5 = piVar7[0x10];
      uVar6 = FUN_0ca41974(0x2cca081c);
      FUN_0c8755f8(iVar5,uVar6);
      iVar5 = piVar7[0x10];
      uVar6 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(iVar5,uVar6,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x220000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x2222);
      func_0x0c5964d0(piVar7[0x10],uStack_1c,0);
      func_0x0c595e50(piVar7[0x10],0xc7cf9dd,7,0);
      func_0x0c597290(piVar7[0x10],5,0,0xfffffffc);
    }
    uVar6 = 1;
    iVar5 = piVar7[0x12];
    if (*(short *)((int)piVar7 + 0x66) != 0) {
SUB_0c596cf0:
      (*(code *)0x1c029299)(iVar5,1);
      return;
    }
  }
  else {
    FUN_0c7cf680();
    FUN_0c7cfa90(piVar7,iVar8);
    FUN_0c7cf8f4(piVar7,iVar8);
    iVar5 = piVar7[2];
    sVar1 = *(short *)((int)piVar7 + 0x66);
    if (iVar5 == 0) {
      iVar5 = func_0x0c595bb8(iVar8);
      piVar7[2] = iVar5;
      iVar5 = FUN_0c88ee44(iVar8);
      piVar7[0xd] = iVar5;
      uVar6 = FUN_0c909348(0x20119d10);
      FUN_0c88eedc(iVar5,uVar6,0x2cc8e008,sVar1);
      iVar5 = piVar7[0xd];
      uVar6 = FUN_0c909348(0x20119f80);
      uVar4 = FUN_0ca41974(0x2cca08c4);
      FUN_0c88eedc(iVar5,uVar6,0x2cbf3794,uVar4);
      func_0x0c596248(piVar7[2],0x10c,0x9e);
      func_0x0c596aa0(piVar7[2],3);
      func_0x0c596940(piVar7[2],0xe);
      func_0x0c597288(piVar7[2],0,0);
      func_0x0c596f60(piVar7[2],0,0);
      func_0x0c597238(piVar7[2],0,0);
      iVar5 = piVar7[2];
      func_0x0c596568(iVar5,0,0);
      func_0x0c595d88(iVar5,0,0);
      iVar5 = piVar7[2];
      func_0x0c5975c0(iVar5,1,0);
      func_0x0c595bc8(iVar5,1,0);
      func_0x0c597470(piVar7[2],2,0,6);
      func_0x0c596778(piVar7[2],0,8);
      func_0x0c596690(piVar7[2],0,0x50000);
      func_0x0c5975b8(piVar7[2],0,0x20000);
      func_0x0c596d18(piVar7[2],2,0);
      func_0x0c5960e8(piVar7[2],3,0);
      uVar6 = 2;
      iVar5 = piVar7[2];
    }
    else {
      uVar6 = 1;
      if (sVar1 == 0) goto SUB_0c596cf0;
    }
  }
  (*(code *)0x1c029345)(iVar5,uVar6);
  return;
}



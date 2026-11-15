//  @ 0xc234340  (thumb)

void FUN_0c234340(short param_1)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r6;
  int *unaff_r7;
  int *piVar8;
  int unaff_r11;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6a3761,0x2c6b1b91,0x2c6a4802);
  }
  else if ((unaff_r6 == 0) || (piVar8 = *(int **)(unaff_r6 + 4), piVar8 == (int *)0x0)) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a4802);
  }
  else {
    func_0x0c3be6bc();
    uVar3 = func_0x0c1bf09c();
    func_0x0c1bafe2(uVar3,2,0);
    func_0x0c1baf58(uVar3,0x150,0x27d1);
    uVar4 = func_0x0c1c13a8();
    func_0x0c1c2f3a(uVar3,uVar4,0);
    func_0x0c1c2faa(uVar3,0);
    func_0x0c1f0074(uVar3,0);
    uRam200cbad4 = uVar3;
    func_0x0c06b0e8(6,0x2c6a3879,0x2c6b1b91,0x2c6a4802);
    if (cRam200cba75 == '\0') {
      if (piVar8[1] == iRam200cb95c && *piVar8 == iRam200cb958) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
    }
    else {
      bVar2 = false;
    }
    if (unaff_r11 == 0) {
      func_0x0c43aa30(uVar3,piVar8,&UNK_0c2ae609);
    }
    else {
      func_0x0c43ad60(uVar3,piVar8);
    }
    if (bVar2) {
      cRam200cba75 = '\0';
    }
    else {
      iVar5 = func_0x0c1bf09c();
      func_0x0c1bafe2(iVar5,2,0,0);
      func_0x0c1baf58(iVar5,0x150,0x1e0);
      uVar3 = func_0x0c1c13a8();
      func_0x0c1c2f3a(iVar5,uVar3,0);
      func_0x0c1c2faa(iVar5,0,0);
      func_0x0c1f0074(iVar5,0,0);
      func_0x0c435410(iVar5,0);
      cRam200cba75 = '\0';
      iVar6 = func_0x0c1c073c(iVar5,2);
      func_0x0c1c11e4(iVar6,&UNK_0c2ae7d5);
      iVar7 = func_0x0c1bae32(iVar6,0);
      func_0x0c4349c0();
      func_0x0c1d9218();
      unaff_r7[8] = iVar7;
      unaff_r7[9] = iVar7;
      unaff_r7[10] = 0x18;
      unaff_r7[0xb] = 300;
      unaff_r7[1] = (int)&UNK_0c2ae701;
      *unaff_r7 = iVar6;
      unaff_r7[7] = (int)&UNK_0c258359;
      func_0x0c1dbb58();
      uVar1 = *(ushort *)(iVar6 + 0x36);
      func_0x0c4349c0(unaff_r7 + 0x13,0);
      func_0x0c1d9218(unaff_r7 + 0x13);
      unaff_r7[0x1d] = 0x8e;
      unaff_r7[0x1e] = 300;
      unaff_r7[0x14] = (int)&UNK_0c2ae729;
      unaff_r7[0x1b] = (uint)uVar1;
      unaff_r7[0x1c] = (uint)uVar1;
      unaff_r7[0x13] = iVar6;
      unaff_r7[0x1a] = (int)&UNK_0c258359;
      func_0x0c1dbb58(unaff_r7 + 0x13);
      func_0x0c4349c0(unaff_r7 + 0x13,0);
      func_0x0c1d9218(unaff_r7 + 0x13);
      unaff_r7[0x1d] = 10;
      unaff_r7[0x1e] = 300;
      unaff_r7[0x1b] = 0;
      unaff_r7[0x1c] = 0;
      unaff_r7[0x13] = iVar5;
      unaff_r7[0x14] = (int)&UNK_0c2af361;
      unaff_r7[0x1a] = (int)&UNK_0c258359;
      func_0x0c1dbb58(unaff_r7 + 0x13);
    }
  }
  return;
}



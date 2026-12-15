// FUN_0c701f4c @ 0xc701f4c  (thumb)

/* WARNING: Possible PIC construction at 0x0c701aaa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c701c48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c701d82: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c701c4c) */
/* WARNING: Removing unreachable block (ram,0x0c701aae) */
/* WARNING: Removing unreachable block (ram,0x0c701d86) */
/* WARNING: Removing unreachable block (ram,0x0c701b60) */
/* WARNING: Removing unreachable block (ram,0x0c701e3e) */
/* WARNING: Removing unreachable block (ram,0x0c5970e8) */
/* WARNING: Removing unreachable block (ram,0x0c701ba6) */
/* WARNING: Removing unreachable block (ram,0x0c701bae) */
/* WARNING: Removing unreachable block (ram,0x0c701bc2) */
/* WARNING: Removing unreachable block (ram,0x0c701bc8) */
/* WARNING: Removing unreachable block (ram,0x0c701ca8) */
/* WARNING: Removing unreachable block (ram,0x0c701cca) */
/* WARNING: Removing unreachable block (ram,0x0c701cd0) */
/* WARNING: Removing unreachable block (ram,0x0c701cd4) */
/* WARNING: Removing unreachable block (ram,0x0c701cdc) */
/* WARNING: Removing unreachable block (ram,0x0c701ce0) */
/* WARNING: Removing unreachable block (ram,0x0c701ce8) */
/* WARNING: Removing unreachable block (ram,0x0c701cec) */
/* WARNING: Removing unreachable block (ram,0x0c701cf4) */

void FUN_0c701f4c(char *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uStack_1fc;
  undefined1 auStack_1f8 [48];
  undefined4 uStack_1c8;
  undefined1 auStack_1c0 [72];
  undefined1 auStack_178 [280];
  undefined4 uStack_60;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (*param_1 != '\0') {
    return;
  }
  pcVar8 = *(char **)(param_1 + 0x114);
  if (*pcVar8 == '\x02') {
    if (pcVar8[1] == '\x04') {
      if ((*(short *)(pcVar8 + 2) == 4) && (*(short *)(pcVar8 + 8) == 6)) {
        uStack_1c8 = 0x2cdd54e8;
        FUN_0ca4ef40(6,0,0x2cc790a8,0x2cc79554);
        func_0x0c596e18(auStack_1c0,0,0x1b0);
        FUN_0c8a99ac(auStack_1c0,0x190000);
        FUN_0c8a993c(auStack_1c0,0);
        FUN_0c8a9284(auStack_1c0,1);
        FUN_0c8a929c(auStack_1c0,1);
        FUN_0c8a92b4(auStack_1c0,1);
        FUN_0c8a92cc(auStack_1c0,1);
        FUN_0c8a9264(auStack_1c0,0xffffffff);
        FUN_0c8a91dc(auStack_1c0,0xc7018b1);
        FUN_0c8a91ec(auStack_1c0,0xc701889);
        FUN_0c8a9194(auStack_1c0,1);
        FUN_0c8a915c(auStack_1c0,0xc701879);
        FUN_0c8a9314(auStack_1c0);
        return;
      }
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cc790d0,0x1af);
  }
  FUN_0ca3dfe4(0x2cc790d0,0x1b0);
  uVar11 = (uint)bRam20109c61;
  uVar6 = (uint)uRam200ddf7e;
  if (uVar11 == 0) {
    uVar7 = uRam20109c54 + 1;
    uVar9 = uVar6 * uRam20109c54;
    uRam20109c54 = uVar7;
    if (500 < uVar9) {
      uRam20109c54 = uVar11;
      func_0x0c596e18(auStack_178,0,0xff);
      FUN_0c54c588(0x2cbcd978,auStack_178);
      iVar12 = FUN_0ca4803c(auStack_178);
      if (iVar12 != 0) {
        uRam200ddf64 = FUN_0ca4803c(auStack_178);
      }
      uVar6 = (uint)uRam200ddf7e;
      uVar7 = uVar11;
    }
  }
  else {
    bRam20109c61 = 0;
    uRam20109c54 = 1;
    bRam20109c60 = '\0';
    uRam20109c5c = 0;
    uRam20109c58 = 0;
    uRam20109c64 = 0;
    uVar7 = 0x20109c64;
  }
  cVar1 = cRam200ddf6c;
  iVar12 = iRam200ddf68;
  if (uRam200ddf64 != uRam20109c5c) {
    uVar7 = 0;
  }
  if (uRam200ddf64 == uRam20109c5c) {
    uVar7 = uRam20109c58 + 1;
  }
  uRam20109c58 = uVar7;
  if ((uVar7 < 45000 / uVar6) && (iRam200ddf68 != 0)) {
    uRam20109c5c = uRam200ddf64;
    if (cRam200ddf6c == '\0') {
      uStack_1fc = 100;
    }
    else {
      uStack_1fc = FUN_0ca9dcb8((int)((ulonglong)uRam200ddf64 * 100),
                                (int)((ulonglong)uRam200ddf64 * 100 >> 0x20),iRam200ddf68,0);
      if (99 < uStack_1fc) {
        uStack_1fc = 100;
      }
    }
    func_0x0c596e18(auStack_1f8,0,0x80);
    cVar2 = bRam20109c60;
    bRam20109c60 = bRam20109c60 + 1;
    FUN_0ca46938(auStack_1f8,0x80,0x2cc79148,0x2cc79130,cVar2);
    if (uRam200ddf80 <= bRam20109c60) {
      bRam20109c60 = bRam200ddf82;
    }
    func_0x0c597788(uRam200ddf58);
    func_0x0c595e08();
    func_0x0c5963e8(uRam200ddf58,auStack_1f8);
    FUN_0c88ee60(iRam200ddf4c,0,0x2cc8e008,uStack_1fc);
    if (cVar1 == '\x01') {
      if (iRam200ddf60 != 0) {
        func_0x0c596470();
      }
      if (uRam20109c64 != uRam20109c5c) {
        uRam20109c64 = uRam20109c5c;
      }
    }
    else {
      if (cVar1 == '\x02') {
        FUN_0ca4ef40(3,0,0x2cc79208,0x2cc79554,0x2cdd5498);
        if (iRam200ddf60 != 0) {
          func_0x0c596ec8();
          iRam200ddf60 = 0;
        }
        uRam20109c5c = 0;
        uRam200ddf83 = 1;
        bRam20109c60 = 1;
        uRam20109c58 = 0;
        uRam20109c54 = 0;
        FUN_0c7019b0();
        return;
      }
      if (cVar1 == '\0') {
        FUN_0c7019b0(1);
        FUN_0ca4ef40(6,0,0x2cc79158,0x2cc79554,0x2cdd5498,uRam20109c5c,iVar12,uStack_1fc);
        func_0x0c596e18(auStack_1f8,0,0x80);
        FUN_0ca46938(auStack_1f8,0x80,0x2cbcdb0c,0x2cbcd8a0);
        iVar12 = 0xb;
        puVar13 = (undefined1 *)0x200ddf6c;
        do {
          puVar13 = puVar13 + 1;
          iVar3 = FUN_0ca46938(auStack_1f8 + iVar12,0x80 - iVar12,0x2cce93bc,*puVar13);
          iVar12 = iVar12 + iVar3;
        } while (puVar13 != (undefined1 *)0x200ddf7c);
        FUN_0ca4ef40(6,0,0x2cc79180,0x2cc79554,0x2cdd5488,auStack_1f8,0x2cbcdc4c);
        iVar12 = FUN_0c28042c(0,auStack_178,auStack_1f8,0x2cbcdc4c,0);
        if (iVar12 != 0) {
          puVar4 = (undefined4 *)FUN_0ca40254();
          uVar10 = *puVar4;
          puVar4 = (undefined4 *)FUN_0ca40254();
          uVar5 = FUN_0ca4e8c0(*puVar4);
          FUN_0ca4ef40(6,0,0x2cc791b0,0x2cc79554,0x2cdd5488,uVar10,auStack_1f8,uVar5);
          puVar4 = (undefined4 *)FUN_0ca40254();
          uVar10 = *puVar4;
          puVar4 = (undefined4 *)FUN_0ca40254();
          uVar5 = FUN_0ca4e8c0(*puVar4);
          FUN_0ca4ef40(6,0,0x2cc791b0,0x2cc79554,0x2cdd5488,uVar10,0x2cbcdc4c,uVar5);
        }
        FUN_0ca4ef40(6,0,0x2cc791cc,0x2cc79554,0x2cdd5488,auStack_1f8,0x2cbcdc4c,iVar12);
        FUN_0c27f214(auStack_178);
        if (iRam200ddf60 != 0) {
          func_0x0c596ec8();
          iRam200ddf60 = 0;
        }
        uRam200ddf83 = 1;
        bRam20109c60 = 1;
        uRam20109c5c = 0;
        uRam20109c58 = 0;
        uRam20109c54 = 0;
        FUN_0c8f7474(0x190003,0,0);
        iRam200ddf60 = func_0x0c596ed8(0xc701e81,2000,0);
      }
    }
    return;
  }
  if (iRam200ddf60 != 0) {
    func_0x0c596ec8();
    iRam200ddf60 = 0;
  }
  FUN_0ca4ef40(6,0,0x2cc79118,0x2cc79554,0x2cdd5498,iRam200ddf68);
  uRam200ddf83 = 1;
  bRam20109c60 = 0;
  uRam20109c5c = 0;
  uRam20109c58 = 0;
  uRam20109c54 = 0;
  if (iRam200ddf54 != 0) {
    func_0x0c597748(iRam200ddf54);
    iRam200ddf54 = 0;
  }
  iRam200ddf54 = func_0x0c597170(uRam200ddf48);
  uStack_30 = 0;
  uStack_34 = 0;
  FUN_0c8fb0e8(&uStack_34);
  FUN_0c703108(0);
  if (iRam20109c6c != 0) {
    FUN_0c8a6348();
    iRam20109c6c = 0;
  }
  if (iRam200ddf4c != 0) {
    func_0x0c597748();
    iRam200ddf4c = 0;
  }
  if (iRam200ddf5c != 0) {
    func_0x0c597748();
    iRam200ddf5c = 0;
  }
  func_0x0c596248(uRam200ddf58,0x70);
  func_0x0c5964b8(uRam200ddf58,1);
  func_0x0c5963e8(uRam200ddf58,0x2cc49d10);
  func_0x0c597290(uRam200ddf58,2,0,0x4b);
  uVar5 = uRam200ddf50;
  uVar10 = FUN_0ca41974(0x2cc79028);
  func_0x0c595c20(uVar5,uVar10);
  FUN_0c909364(uRam200ddf50,0x20119f8c,0xff,0);
  uStack_60 = 0x18;
  func_0x0c596ac8(uRam200ddf50,uRam200ddf58,0xe,0);
  uVar5 = iRam200ddf54;
  uVar10 = FUN_0ca41974(0x2cc7903c);
  func_0x0c595c20(uVar5,uVar10);
  FUN_0c909364(iRam200ddf54,0x20119f80,0xff,0);
  func_0x0c596248(iRam200ddf54,0x150,0x200007d1);
  func_0x0c596ca0(iRam200ddf54,0);
  (*(code *)0x2c5c51)(iRam200ddf54,2,0);
  return;
}



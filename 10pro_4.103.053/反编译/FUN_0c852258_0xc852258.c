// FUN_0c852258 @ 0xc852258  (thumb)

void FUN_0c852258(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  uint auStack_d0 [4];
  undefined1 auStack_c0 [4];
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  FUN_0c5f35c0(0x2ccbcba8,0x2ccbce30);
  FUN_0c851afc();
  uRam200ea6e4 = 1;
  iVar1 = FUN_0c901054();
  if (*(char *)(iVar1 + 0x120) != '\0') {
    uStack_bc = 0;
    iVar1 = FUN_0c9147ec(0x2ccbcba8,0x2ccbcb84);
    if (iVar1 != 0) {
      auStack_d0[0] = 0x2cdf0278;
      auStack_d0[1] = iVar1;
      FUN_0ca4ef40(6,0,0x2ccbce54,0x2ccbcb64);
    }
    iVar1 = FUN_0c9147ec(0x2ccbcba8,0x2ccbcbc8);
    if (iVar1 != 0) {
      auStack_d0[0] = 0x2cdf0278;
      auStack_d0[1] = iVar1;
      FUN_0ca4ef40(6,0,0x2ccbce84,0x2ccbcb64);
    }
    func_0x0c595e30(&uStack_b8,0x2cdf59e8,0x90);
    iVar1 = FUN_0c914580(0x2ccbcba8,0x2ccbcbc8,&uStack_b8,0x90);
    if (iVar1 != 0x90) {
      auStack_d0[0] = 0x2cdf0278;
      FUN_0ca4ef40(6,0,0x2ccbceb8,0x2ccbcb64);
    }
    uStack_bc = 3;
    iVar1 = FUN_0c914580(0x2ccbcba8,0x2ccbcb84,&uStack_bc,4);
    if (iVar1 != 4) {
      auStack_d0[0] = 0x2cdf0278;
      auStack_d0[1] = iVar1;
      FUN_0ca4ef40(6,0,0x2ccbcedc,0x2ccbcb64);
    }
  }
  uStack_bc = 0;
  iVar1 = FUN_0c914678(0x2ccbcba8,0x2ccbcb84,&uStack_bc,4);
  auStack_d0[0] = 0x2cdf0260;
  auStack_d0[1] = uStack_bc;
  FUN_0ca4ef40(6,0,0x2ccbcf0c,0x2ccbcb64);
  if (iVar1 != 4) {
    auStack_d0[0] = 0x2cdf0260;
    auStack_d0[1] = iVar1;
    FUN_0ca4ef40(6,0,0x2ccbcf24,0x2ccbcb64);
    FUN_0c851e78();
    return;
  }
  if ((int)uStack_bc < 1) {
    auStack_d0[0] = 0x2cdf0260;
    FUN_0ca4ef40(6,0,0x2ccbcf54,0x2ccbcb64);
    FUN_0c851e78();
    return;
  }
  uVar2 = FUN_0c9141f0(0x2ccbcba8,0x2ccbcbc8);
  if (uVar2 < 0x30) {
    auStack_d0[0] = 0x2cdf0260;
    FUN_0ca4ef40(6,0,0x2ccbcf78,0x2ccbcb64);
  }
  else {
    if (uVar2 < 0x3f0) {
      uVar2 = uVar2 / 0x30;
    }
    else {
      uVar2 = 0x14;
    }
    if (uStack_bc != uVar2) {
      auStack_d0[1] = uStack_bc;
      auStack_d0[0] = 0x2cdf0260;
      auStack_d0[2] = uVar2;
      FUN_0ca4ef40(6,0,0x2ccbcfa8,0x2ccbcb64);
      uStack_bc = uVar2;
      FUN_0c914388(0x2ccbcba8,0x2ccbcb84,&uStack_bc,4);
      uVar2 = uStack_bc;
    }
    uVar3 = FUN_0c914678(0x2ccbcba8,0x2ccbcbc8,auStack_c0 + uVar2 * -0x30,uVar2 * 0x30);
    if (uVar3 != uStack_bc * 0x30) {
      auStack_d0[uVar2 * -0xc + 1] = uVar3;
      auStack_d0[uVar2 * -0xc] = 0x2cdf0260;
      FUN_0ca4ef40(6,0,0x2ccbcfec,0x2ccbcb64);
      FUN_0c851e78();
      return;
    }
    iVar1 = uStack_bc - 1;
    if (-1 < iVar1) {
      puVar5 = auStack_c0 + uVar2 * -0x30 + uVar3;
      do {
        uStack_b8 = *(undefined4 *)(puVar5 + -0x30);
        uStack_b4 = *(undefined4 *)(puVar5 + -0x2c);
        uStack_b0 = *(undefined4 *)(puVar5 + -0x28);
        uStack_ac = *(undefined4 *)(puVar5 + -0x24);
        uStack_a8 = *(undefined4 *)(puVar5 + -0x20);
        uStack_a4 = *(undefined4 *)(puVar5 + -0x1c);
        uStack_a0 = *(undefined4 *)(puVar5 + -0x18);
        uStack_9c = *(undefined4 *)(puVar5 + -0x14);
        uStack_98 = *(undefined4 *)(puVar5 + -0x10);
        uStack_94 = *(undefined4 *)(puVar5 + -0xc);
        uStack_90 = *(undefined4 *)(puVar5 + -8);
        uStack_8c = *(undefined4 *)(puVar5 + -4);
        puVar4 = (undefined4 *)func_0x0c596910(0x34);
        *puVar4 = uStack_b8;
        puVar4[1] = uStack_b4;
        puVar4[2] = uStack_b0;
        puVar4[3] = uStack_ac;
        puVar4[4] = uStack_a8;
        puVar4[5] = uStack_a4;
        puVar4[6] = uStack_a0;
        puVar4[7] = uStack_9c;
        puVar4[8] = uStack_98;
        puVar4[9] = uStack_94;
        puVar4[10] = uStack_90;
        puVar4[0xb] = uStack_8c;
        iVar1 = iVar1 + -1;
        puVar4[0xc] = puRam201165b4;
        puVar5 = puVar5 + -0x30;
        puRam201165b4 = puVar4;
      } while (iVar1 != -1);
    }
  }
  FUN_0c851e78();
  return;
}



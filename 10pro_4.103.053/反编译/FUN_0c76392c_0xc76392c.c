// FUN_0c76392c @ 0xc76392c  (thumb)

void FUN_0c76392c(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar5;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  if ((iRam2010dffc == 0) || (*(int *)(iRam2010dffc + 4) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8);
  }
  else {
    (**(code **)(*(int *)(iRam2010dffc + 4) + 0x10))();
  }
  if (iRam2010e008 != 0) {
    FUN_0c87eda8();
    iRam2010e008 = 0;
  }
  if (iRam2010dfe8 != 0) {
    func_0x0c596ec8();
    iRam2010dfe8 = 0;
  }
  uVar3 = unaff_r7[2];
  uVar4 = unaff_r7[3];
  uVar5 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r9;
  unaff_r7[3] = unaff_r8;
  unaff_r7[2] = uVar5;
  unaff_r7[1] = unaff_r6;
  *unaff_r7 = uVar4;
  unaff_r7[-1] = uVar3;
  FUN_0c8a9ea4(0x2cc8aba4);
  iVar2 = FUN_0c20010c();
  if (iVar2 != 0) {
    (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cc8ac54,iVar2);
    FUN_0c1feff0(iVar2);
  }
  func_0x0c596e18(unaff_r7 + -0x18,0,0x2c);
  unaff_r7[-0x15] = 0x200eaec8;
  unaff_r7[-0x14] = 0x2cc50ec0;
  pcVar1 = pcRam200eae94;
  unaff_r7[-0x13] = &UNK_0c871e21;
  unaff_r7[-0x10] = &UNK_0c871e51;
  (*pcVar1)(unaff_r7 + -0x18);
  iVar2 = FUN_0c20010c();
  if (iVar2 == 0) {
    unaff_r7[-0x1a] = 0x2cddbae8;
    FUN_0ca4ef40(3,0,0x2cc8ac68,0x2cbe2cf8);
  }
  else {
    FUN_0c1ffbe0(iVar2,0x2ccd01b8,0x2cbf0fcc);
    FUN_0c1ffa50(iVar2,0x2cc4b99c,0);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,iVar2);
    FUN_0c1feff0(iVar2);
  }
  func_0x0c596e18(unaff_r7 + -0xd,0);
  *(undefined2 *)((int)unaff_r7 + -0x2e) = 0x11;
  unaff_r7[-10] = 0x200eaec8;
  unaff_r7[-8] = &UNK_0c871e21;
  unaff_r7[-5] = &UNK_0c871e51;
  (*pcRam200eae90)(unaff_r7 + -0xd);
  return;
}



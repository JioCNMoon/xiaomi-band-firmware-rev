// FUN_0c3faf44 @ 0xc3faf44  (thumb)

void FUN_0c3faf44(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  undefined4 in_cr2;
  int iStack00000120;
  int iStack00000150;
  
  *(int *)(unaff_r4 + 0x34) = unaff_r4;
  coprocessor_store(0xc,in_cr2,in_r12);
  iVar2 = unaff_r4 + 0x28;
  *(int *)(param_1 + 0x34) = iVar2;
  *(int *)(unaff_r6 + 0x30) = iVar2;
  *(int *)(unaff_r6 + 0x38) = iVar2;
  *(int *)(unaff_r5 + 0x38) = iVar2;
  *(int *)(param_4 + 0x38) = iVar2;
  *(int *)(param_4 + 0x3c) = iVar2;
  iStack00000120 = param_1;
  iStack00000150 = param_1;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb86408,0x2cbd9440,0x2cd18fec);
    return;
  }
  iVar2 = FUN_0c3fadbc();
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cb86430,0x2cbd9440,0x2cd18fec,param_1);
    if (cRam2010c518 == '\0') {
      iVar2 = 0x2cb86344;
      FUN_0c130d20(6,0x2cb864a4,0x2cbd9440,0x2cd18fec,0x2cb86344);
    }
    else {
      FUN_0c130d20(4,0x2cb8644c,0x2cbd9440,0x2cd18fec,param_1);
      iVar2 = iRam2010c514;
      if (iRam2010c514 == 0) {
        FUN_0c130d20(6,0x2cb86478,0x2cbd9440,0x2cd18fec,param_1);
        iVar2 = NMkh(0x2cb297c0);
      }
    }
  }
  FUN_0c130d20(6,0x2cb864c8,0x2cbd9440,0x2cd18fec,iVar2);
  iVar1 = NMkh(0x2cb297c0);
  if ((iVar1 != 0) && (iVar1 = FUN_0c13065c(iVar2,iVar1), iVar1 == 0)) {
    FUN_0c130d20(6,0x2cb864dc,0x2cbd9440,0x2cd19018,iVar2);
    return;
  }
  FUN_0c142610(0x2cb297c0,iVar2,1);
  FUN_0c224a98(0,0x2cb3ed5c,iVar2,0,0);
  if (param_2 == 0) {
    iVar2 = iRam2010c514;
    if (iRam2010c514 == 0) {
      iVar2 = 0x2cb86344;
    }
    cRam2010c518 = '\x01';
    FUN_0c224a98(0,0x2cb864f8,iVar2,0,0);
  }
  func_0x0c4c90d0(0);
  binary_parse_get_animation(0x2cb86510);
  FUN_0c9fe3bc(0x2cb86510);
  FUN_0c981584(3,0,1);
  FUN_0c130d20(6,0x2cb86520,0x2cbd9440,0x2cd18fec,iVar2);
  return;
}



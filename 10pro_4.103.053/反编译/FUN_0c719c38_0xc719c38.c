// FUN_0c719c38 @ 0xc719c38  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c71941c) */

void FUN_0c719c38(int *param_1)

{
  int iVar1;
  undefined3 uVar2;
  uint3 uVar3;
  char cVar4;
  uint uVar5;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_20;
  int iStack_1c;
  
  uStack_20 = 0x2cdd6c8c;
  iStack_1c = *param_1;
  FUN_0ca4ef40(6,0,0x2cc7e100,0x2cc87ddc);
  if (((*param_1 != 0xc) || (cRam2010bd08 == '\0')) || (2 < uRam2010b828._1_1_ - 1)) {
    return;
  }
  uStack_20 = 0x2cdd6c8c;
  iStack_1c = iRam2010b7f4;
  FUN_0ca4ef40(6,0,0x2cc7e12c,0x2cc87ddc);
  iVar1 = iRam2010b7f4;
  if (iRam2010b860 == 0) {
    uStack_20 = 0x2cdd6d84;
    FUN_0ca4ef40(3,0,0x2cc7e028,0x2cc87ddc);
  }
  else {
    uStack_20 = 0x2cdd6d84;
    iStack_1c = iRam2010b7f4;
    FUN_0ca4ef40(6,0,0x2cc7e088,0x2cc87ddc);
    *(int *)(iRam2010b860 + 0x38) = iVar1 + 500;
  }
  FUN_0c719b8c();
  uStack_20 = 0x2cdd6e70;
  iStack_1c = 4;
  FUN_0ca4ef40(6,0,0x2cc7dd58,0x2cc87ddc);
  uVar2 = uRam2010b828;
  uRam2010b828 = CONCAT21(uRam2010b828._1_2_,4);
  uVar3 = uRam2010b828;
  uRam2010b828._2_1_ = SUB31(uVar2,2);
  cVar4 = uRam2010b828._2_1_;
  uRam2010b828 = uVar3;
  if (uRam2010b828._2_1_ != '\0') {
    FUN_0ca4ef40(6,0,0x2cc7da40,0x2cc87ddc,0x2cdd6e5c,cVar4);
    return;
  }
  uRam2010b828._1_1_ = SUB31(uVar2,1);
  uVar5 = (uint)uRam2010b828._1_1_;
  if (uVar5 == 4) {
    FUN_0ca4ef40(6,0,0x2cc7da5c,0x2cc87ddc,0x2cdd6e5c,4);
    return;
  }
  uRam2010b828 = CONCAT12(4,(short)uVar3);
  if (2 < uVar5 - 1) {
    uRam2010b828 = uVar3 & 0xffff;
    FUN_0ca4ef40(6,0,0x2cc7df54,0x2cc87ddc,0x2cdd6e5c);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc7db78,0x2cc87ddc,0x2cdd6e5c);
  if (cRam2010a744 != '\0') {
    uRam2010a73d = 0x24;
    if (iRam2010a740 != 0) {
      func_0x0c596ec8();
      iRam2010a740 = 0;
    }
    iRam2010a740 = func_0x0c596ed8(0xc718d49,0x1e,0);
    cRam2010a744 = '\0';
  }
  if (iRam2010b7ec != 0) {
    if ((iRam2010b7f0 != 0) && (iRam2010a848 != 0)) {
      FUN_0c8f9580(&iStack_a0,iRam2010b7ec,0x2010a84c,0x50,iRam2010a848);
      if ((iStack_a0 != 0) && (iStack_9c != 0)) {
        FUN_0ca47704(iStack_a0,1,iStack_9c,iRam2010b7f0);
      }
      iRam2010a848 = 0;
      if (iRam2010b7ec == 0) goto code_r0x0c718e96;
    }
    FUN_0c8f93b8();
    iRam2010b7ec = 0;
  }
code_r0x0c718e96:
  if (iRam2010b7f0 != 0) {
    FUN_0ca47014();
    iRam2010b7f0 = 0;
  }
  iRam2010a848 = 0;
  FUN_0c71d1ac(0,9);
  if (uRam2010b828._2_1_ == '\x04') {
    FUN_0ca4ef40(6,0,0x2cc7db08,0x2cc87ddc,0x2cdd6db8,4);
    uRam2010b828 = (uint3)CONCAT11(4,(undefined1)uRam2010b828);
    FUN_0c71bb2c();
    FUN_0c718de0();
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc7dadc,0x2cc87ddc,0x2cdd6db8,uRam2010b828._2_1_,4);
  }
  uRam2010b828 = 0;
  return;
}



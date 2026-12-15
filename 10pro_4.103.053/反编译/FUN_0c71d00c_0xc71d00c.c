// FUN_0c71d00c @ 0xc71d00c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7199f2) */
/* WARNING: Removing unreachable block (ram,0x0c71941c) */

void FUN_0c71d00c(void)

{
  undefined3 uVar1;
  uint3 uVar2;
  char cVar3;
  uint uVar4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdd6e70;
  FUN_0ca4ef40(6,0,0x2cc7dd58,0x2cc87ddc);
  uVar1 = uRam2010b828;
  uRam2010b828 = CONCAT21(uRam2010b828._1_2_,4);
  uVar2 = uRam2010b828;
  uRam2010b828._2_1_ = SUB31(uVar1,2);
  cVar3 = uRam2010b828._2_1_;
  uRam2010b828 = uVar2;
  if (uRam2010b828._2_1_ != '\0') {
    FUN_0ca4ef40(6,0,0x2cc7da40,0x2cc87ddc,0x2cdd6e5c,cVar3);
    return;
  }
  uRam2010b828._1_1_ = SUB31(uVar1,1);
  uVar4 = (uint)uRam2010b828._1_1_;
  if (uVar4 == 4) {
    FUN_0ca4ef40(6,0,0x2cc7da5c,0x2cc87ddc,0x2cdd6e5c,4);
    return;
  }
  uRam2010b828 = CONCAT12(4,(short)uVar2);
  if (2 < uVar4 - 1) {
    uRam2010b828 = uVar2 & 0xffff;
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



// FUN_0c13b26a @ 0xc13b26a  (thumb)

int FUN_0c13b26a(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar6 = 0;
    iVar2 = FUN_0c13bde0();
    if (iVar2 == 0) {
      func_0x0c195d24(0x42,0x2ce14c09,0x2ce1d90f,0x2a1);
      uRam20120650 = uRam20120650 & 0xff;
      uRam2012065c = 0;
      uRam20120654 = 0;
      func_0x0c195b8c(uRam20120648);
      func_0x0c195b8c(uRam20120644);
      uRam20120648 = 0;
      uRam20120644 = 0;
      goto LAB_0c13b348;
    }
    uVar5 = 0x29e;
    uVar4 = 0x2ce14bd4;
  }
  else {
    uVar6 = uRam2012068c & 0xffff00;
    if (uVar6 != 0) {
      uVar1 = (undefined1)param_1;
      if (uRam20120650._1_1_ != '\0') {
        func_0x0c195d24(0x42,0x2ce149b1,0x2ce1d90f,0x272,param_1,param_2,param_3);
        uRam2012068c._0_3_ = CONCAT12(uVar1,(ushort)uRam2012068c);
        return -1;
      }
      func_0x0c195d24(0x42,0x2ce14a0b,0x2ce1d90f,0x277,param_1,param_2,param_3);
      iVar2 = func_0x0c195de4(10,200);
      if (iVar2 < 0) {
        func_0x0c195d24(0x43,0x2ce14a84,0x2ce1d90f,0x27c,iVar2);
        iVar3 = func_0x0c1960e4(10);
        if (iVar3 < 0) {
          uRam2012068c._0_3_ = CONCAT12(uVar1,(ushort)uRam2012068c);
          func_0x0c195d24(0x43,0x2ce14ad4,0x2ce1d90f,0x281,iVar3);
          return iVar3;
        }
        uVar5 = 0x285;
        uVar4 = 0x2ce14b33;
        param_1 = iVar2;
      }
      else {
        uVar5 = 0x28b;
        uVar4 = 0x2ce14a4e;
      }
      func_0x0c195d24(0x42,uVar4,0x2ce1d90f,uVar5,param_1);
      uVar6 = 1;
    }
    iVar2 = FUN_0c13bca4();
    if (iVar2 == 0) {
      func_0x0c195d24(0x42,0x2ce14ba2,0x2ce1d90f,0x295,param_1,param_2,param_3);
      uRam20120650 = uRam20120650 & 0xff00;
      uRam20120652 = 0;
      uRam2012068c._0_2_ = (ushort)(byte)uRam2012068c;
      iRam20120658 = iVar2;
      iRam20120680 = iVar2;
      func_0x0c195b8c(uRam2012064c);
      func_0x0c195b8c(uRam20120640);
      uRam20120640 = 0;
      uRam2012064c = 0;
LAB_0c13b348:
      if (uRam20120650 == 0) {
        if ((uVar6 == 0) && (iVar2 = func_0x0c195de4(10,200), iVar2 < 0)) {
          func_0x0c195d24(0x43,0x2ce14c3b,0x2ce1d90f,0x2ac,iVar2);
          iVar3 = func_0x0c1960e4(10);
          param_1 = iVar2;
          if (iVar3 < 0) {
            func_0x0c195d24(0x43,0x2ce14c80,0x2ce1d90f,0x2b0,iVar3);
            param_1 = iVar3;
          }
        }
        func_0x0c195d24(0x42,0x2ce14cb7,0x2ce1d90f,0x2b8,param_1);
        func_0x0c195e64(0xe,0);
      }
      return 0;
    }
    uVar5 = 0x292;
    uVar4 = 0x2ce14b6d;
  }
  func_0x0c195d24(0x42,uVar4,0x2ce1d90f,uVar5,param_1,param_2,param_3);
  return -1;
}



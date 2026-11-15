//  @ 0xc28f98c  (thumb)

void FUN_0c28f98c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = func_0x0c292a9c();
  uVar4 = uRam200ce880;
  if (cRam200ce8dc == '\0') {
    cVar1 = *(char *)(param_1 + 0x92);
    if ((uVar2 < 2) && (iVar3 = FUN_0c28f8b0(param_1 + 8), iVar3 == 0)) {
      if (cVar1 == '\0') {
        func_0x0c1bba44(uVar4,1);
        uVar4 = uRam200ce870;
        goto LAB_0c28fa28;
      }
      func_0x0c1bbaba();
      func_0x0c1bba44(uRam200ce870,1);
      uVar5 = 0x58;
      uVar4 = uRam200ce880;
    }
    else if (cVar1 == '\0') {
      func_0x0c1bba44(uVar4,1);
      func_0x0c1bbaba(uRam200ce870,1);
      uVar5 = 0x58;
      uVar4 = uRam200ce870;
    }
    else {
      func_0x0c1bbaba();
      func_0x0c1bbaba(uRam200ce870,1);
      func_0x0c1baf42(uRam200ce870,0xc,0x196);
      uVar5 = 0xa4;
      uVar4 = uRam200ce880;
    }
    func_0x0c1baf42(uVar4,uVar5,0x196);
  }
  else {
    func_0x0c1bba44(uRam200ce870,1);
    func_0x0c1baf42(uRam200ce880,0x58,0x196);
    if (*(short *)(iRam200cea14 + 0x50) == 0) {
      func_0x0c1bbaba();
    }
    else {
      func_0x0c1bba44(uRam200ce87c,1,(int)*(short *)(iRam200cea14 + 0x50),0x200ce87c,param_4);
    }
    uVar4 = uRam200ce880;
    if (*(char *)(param_1 + 0x92) != '\0') {
      func_0x0c1bbaba(uRam200ce880,1);
      return;
    }
LAB_0c28fa28:
    func_0x0c1bba44(uVar4,1);
  }
  return;
}



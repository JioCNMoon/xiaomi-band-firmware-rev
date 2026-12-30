// FUN_0c5bbb26 @ 0xc5bbb26  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c5bbb26(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_r3;
  undefined8 uVar4;
  int aiStack_34 [8];
  
  aiStack_34[0] = in_r3;
  iVar1 = FUN_0c5b1b38(aiStack_34);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fbb0,0x2cbe9a9c);
    return;
  }
  iRam20120114 = FUN_0c9b2f3c();
  if (0 < aiStack_34[0]) {
    if (iRam20120114 != 2) {
      circlularInOut(0x2cbec9ec,0x15);
    }
    aiStack_34[1] = 2;
    aiStack_34[2] = 2;
    aiStack_34[3] = 0;
    aiStack_34[4] = 0;
    aiStack_34[5] = 0;
    aiStack_34[6] = 0;
    uVar4 = FUN_0c131664(0);
    FUN_0c9e447c(8,6,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,aiStack_34 + 1,6);
    iRam20120114 = iRam20120114 + 0x13;
    if (iRam20120138 == 0) {
      iVar2 = FUN_0c31ae94(0x2cbede74);
      iVar1 = iVar2;
      if (iVar2 != 0) {
        iVar1 = 1;
      }
      FUN_0c130d20(4,0x2cbef650,0x2cbe9948,0x2cd3fbb0,iVar1);
      if (iVar2 == 0) {
        uVar3 = 0xfa;
      }
      else {
        uVar3 = 0;
      }
      iRam20120138 = func_0x0c4c7ed0(&UNK_0c6766b9,uVar3,0x20120114);
      func_0x0c4c7a28(iRam20120138,1);
    }
  }
  return;
}



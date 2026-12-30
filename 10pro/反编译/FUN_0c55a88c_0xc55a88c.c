// FUN_0c55a88c @ 0xc55a88c  (thumb)

void FUN_0c55a88c(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uStack_24;
  
  FUN_0c130d20(6,0x2cbd5f20,0x2cbd4ddc,0x2cd36b8c);
  if (param_2 != 0) {
    if (iRam2011cc30 == 0) {
      iRam2011cc30 = func_0x0c4c7a40(0x88);
      FUN_0c223994(uRam20125700);
      if (iRam2011cc30 == 0) {
        FUN_0c130d20(3,0x2cbd5f38,0x2cb8629c,0x2cd36b8c);
        return;
      }
    }
    piRam2011cc48 = (int *)func_0x0c4c7a40(0xc0);
    if (piRam2011cc48 == (int *)0x0) {
      FUN_0c130d20(3,0x2cbd5f68,0x2cb8629c,0x2cd36b8c);
      return;
    }
    func_0x0c4c9520(piRam2011cc48,0,0xc0);
    FUN_0c5556f8();
    piVar1 = piRam2011cc48;
    uRam200da600 = 0xffffffff;
    *piRam2011cc48 = param_2;
    piVar1[1] = param_1;
    func_0x0c4c91b0(param_2,0x10);
    FUN_0c55596c();
    piVar1 = piRam2011cc48;
    iVar3 = func_0x0c4c81e0(param_2,0);
    piVar2 = piRam2011cc48;
    piVar1[0x10] = iVar3;
    uStack_24 = uStack_24 & 0xff000000;
    func_0x0c4c8cb8(piVar2[0x10],uStack_24,0);
    func_0x0c4c8900(piRam2011cc48[0x10],0,0);
    func_0x0c4c8770(piRam2011cc48[0x10],0,0);
    func_0x0c4c84c8(piRam2011cc48[0x10],0xc);
    func_0x0c4c8628(piRam2011cc48[0x10],0x150,0x208);
    func_0x0c4c91b0(piRam2011cc48[0x10],0x10);
    iVar3 = piRam2011cc48[0x10];
    func_0x0c4c89c0(iVar3,0,0);
    func_0x0c4c7c60(iVar3,0,0);
    func_0x0c4c80a0(iVar3,0,0);
    func_0x0c4c93c0(iVar3,0,0);
    func_0x0c4c89c0(param_2,0,0);
    func_0x0c4c7c60(param_2,0,0);
    func_0x0c4c80a0(param_2,0,0);
    func_0x0c4c93c0(param_2,0,0);
    uVar4 = FUN_0c125c38(0x2cbd5940);
    piVar1 = piRam2011cc48;
    iVar3 = FUN_0c40a6c4(param_2,uVar4,0,0,0);
    piVar2 = piRam2011cc48;
    piVar1[8] = iVar3;
    if ((piVar2[8] != 0) && (iVar3 = func_0x0c4c81c0(piVar2[8],1), iVar3 != 0)) {
      func_0x0c4c91b0(piRam2011cc48[8],1);
    }
    FUN_0c130d20(6,0x2cbd5f20,0x2cbd4ddc,0x2cd36b8c);
    FUN_0c5595a8();
    piVar1 = piRam2011cc48;
    iVar3 = FUN_0c555d5c(param_2,0x2cbd5f98,5,0,0xfffffff6);
    piVar2 = piRam2011cc48;
    piVar1[2] = iVar3;
    TEXT_LOWER(piVar2[2]);
    func_0x0c4c8cb8(piRam2011cc48[2],0xe53939,0);
    func_0x0c4c8cb8(piRam2011cc48[2],0x962822,0x20);
    func_0x0c4c83f0(piRam2011cc48[2],&UNK_0c61ad85,7,0);
    uRam2011cc14 = 0;
  }
  return;
}



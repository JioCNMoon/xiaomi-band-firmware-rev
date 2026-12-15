// FUN_0c695d38 @ 0xc695d38  (thumb)

void FUN_0c695d38(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != 0x12) {
    return;
  }
  if ((piRam20108a94 == (int *)0x0) || (piRam20108a94[2] == 0)) {
    FUN_0ca4ef40(3,0,0x2cc641e4,0x2cc63b64,0x2cdceca0);
    return;
  }
  func_0x0c5972e8();
  piVar1 = piRam20108a94;
  iVar6 = piRam20108a94[2];
  *piRam20108a94 = 0;
  piVar1[1] = 0;
  uVar4 = FUN_0ca41974(0x2cc645fc);
  piVar1 = piRam20108a94;
  iVar5 = FUN_0c89e6e4(iVar6,uVar4,1,0,0);
  piVar2 = piRam20108a94;
  piVar1[1] = iVar5;
  if (piVar2[1] == 0) {
    FUN_0ca4ef40(3,0,0x2cc6414c,0x2cc63b64,0x2cdcecb4);
    return;
  }
  FUN_0c5f9860(piVar2[1],0xffffff);
  func_0x0c596670(piRam20108a94[1],0x38);
  piVar1 = piRam20108a94;
  iVar5 = func_0x0c597170(iVar6);
  piVar2 = piRam20108a94;
  *piVar1 = iVar5;
  if (*piVar2 != 0) {
    func_0x0c5964c0(*piVar2,0x144);
    func_0x0c596ac8(*piRam20108a94,piRam20108a94[1],0xe,0,0xc);
    iVar5 = *piRam20108a94;
    uVar4 = FUN_0ca41974(0x2cc64198);
    func_0x0c595c20(iVar5,uVar4);
    iVar5 = *piRam20108a94;
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(iVar5,uVar4,0);
    func_0x0c5966a0(*piRam20108a94,0xffffff,0);
    cVar3 = func_0x0c596100(iVar6,0,0x27);
    if (cVar3 == '\x01') {
      func_0x0c595b38(*piRam20108a94,3,0);
    }
    (*(code *)0x2c5665)(iVar6,0x20,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc64174,0x2cc63b64,0x2cdcecb4);
  return;
}



// FUN_0c7b5738 @ 0xc7b5738  (thumb)

void FUN_0c7b5738(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_38 [36];
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4f84);
  }
  else if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde4f84);
  }
  else {
    func_0x0c596e18(auStack_38,0,0x20);
    if (*(short *)(param_2 + 8) == 7) {
      iVar4 = FUN_0c76ba24(9);
      uVar2 = FUN_0ca41990(uRam2cddd314,uRam2cddd318,iVar4);
      if (iVar4 == 0) {
        FUN_0ca46938(auStack_38,0x20,uVar2,*(undefined4 *)(*piVar1 + 0x34));
      }
      else {
        *(int *)(*piVar1 + 0x34) = iVar4;
        FUN_0ca46938(auStack_38,0x20,uVar2,iVar4);
      }
    }
    else {
      if (*(short *)(param_2 + 8) != 0xe) {
        return;
      }
      uVar2 = FUN_0c76ba24(0xb);
      uVar3 = FUN_0c76ba24(0xc);
      FUN_0ca46938(auStack_38,0x20,0x2cc62718,uVar2,uVar3);
    }
    func_0x0c595c20(param_1,auStack_38);
  }
  return;
}



// FUN_0c31642c @ 0xc31642c  (thumb)

int FUN_0c31642c(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c312af0(0x2cb5b6a0);
    if ((iVar1 == 0) || (iVar3 = *(int *)(iVar1 + 0x1c), iVar3 == 0)) {
      FUN_0c130d20(3,0x2cb5d0e4,0x2cd00f20,0x1da);
      iVar1 = -2;
    }
    else {
      iVar4 = iVar3 + 0x50;
      FUN_0c129b1c(iVar3);
      iVar1 = FUN_0c312b1c(iVar4);
      *(int *)(iVar3 + 0x1854) = iVar1;
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cb5d10c,0x2cd00f04,0xcd,iVar4);
        iVar1 = -2;
      }
      else {
        iVar1 = FUN_0c312bfc(iVar1,auStack_2c);
        if (iVar1 < 0) {
          FUN_0c130d20(3,0x2cb5cbec,0x2cd00f04,0xd2,iVar4);
          FUN_0c312c14(*(undefined4 *)(iVar3 + 0x1854));
          piVar2 = (int *)FUN_0c1245bc();
          iVar1 = -*piVar2;
        }
        else {
          iVar1 = FUN_0c31987c(iVar3,uStack_28,param_1,param_2);
          FUN_0c312c14(*(undefined4 *)(iVar3 + 0x1854));
        }
      }
      FUN_0c144f08(iVar3);
    }
  }
  return iVar1;
}



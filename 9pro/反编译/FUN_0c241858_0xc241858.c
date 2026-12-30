// FUN_0c241858 @ 0xc241858  (thumb)

void FUN_0c241858(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint auStack_1c [2];
  
  iVar1 = iRam200cc294;
  if ((*(byte *)(param_1 + 2) & 0x7f) == 1) {
    if (iRam200cc294 != *param_1) {
      return;
    }
    if (iRam200cc294 == 0) {
      return;
    }
    ingore_call_or_msg(iRam200cc294,0x2c6a96fb);
    FUN_0c1efff6(iVar1);
    return;
  }
  if ((*(byte *)(param_1 + 2) & 0x7f) != 8) {
    return;
  }
  if (iRam200cc294 != *param_1) {
    return;
  }
  if (iRam200cc294 == 0) {
    return;
  }
  ingore_call_or_msg(iRam200cc294,0x2c6a9489);
  FUN_0c1efff6(iVar1);
  if (iRam200cbef8 != 0) {
    FUN_0c06b0e8(6,0x2c6a9731,0x2c6a98b9,0x2c6ab86b);
    FUN_0c1c2784(iRam200cbef8);
    iRam200cbef8 = 0;
    return;
  }
  iRam200cbef8 = FUN_0c1bf09c(iRam200cc188);
  FUN_0c2f3a00();
  FUN_0c1baf58(iRam200cbef8,
               (int)(short)((*(short *)(iRam200cc188 + 0x18) + 1) - *(short *)(iRam200cc188 + 0x14))
               ,(int)(short)((*(short *)(iRam200cc188 + 0x1a) + 1) - *(short *)(iRam200cc188 + 0x16)
                            ));
  if (bRam200cbf05 == 0) {
    FUN_0c241748();
  }
  else {
    uRam200cbefc = FUN_0c1deba0(iRam200cbef8);
    FUN_0c1bafe2(uRam200cbefc,9,0,0);
    uVar3 = (uint)bRam200cbf05;
    FUN_0c06b0e8(6,0x2c6a9751,0x2c6a98b9,0x2c6abb61,uVar3);
    bRam200cbea8 = bRam200cbf05;
    if (bRam200cbf05 == 3) {
      uVar2 = 0x2c6a967a;
    }
    else {
      if (bRam200cbf05 != 5) {
        FUN_0c06b0e8(3,0x2c6a979a,0x2c6a98b9,0x2c6abb61,uVar3);
        goto LAB_0c241950;
      }
      uVar2 = 0x2c6a976f;
    }
    ingore_call_or_msg(uRam200cbefc,uVar2);
    uRam200cbf04 = 1;
    FUN_0c241628();
    if (iRam200cbf00 == 0) {
      iRam200cbf00 = FUN_0c1da288(&UNK_0c2c17d1,1000);
    }
  }
LAB_0c241950:
  auStack_1c[0] = (uint)bRam200cbf05;
  uVar4 = num_connects(0);
  loadBinaryValue(0x17,0,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,auStack_1c,1);
  return;
}



// FUN_0c1e57e0 @ 0xc1e57e0  (thumb)

int FUN_0c1e57e0(uint param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_21 [5];
  
  FUN_0ca4ef40(6,0,0x2cbcf468,0x2cbcb8a4,0x2cbcf3c4,0x2cd79fec);
  iVar1 = FUN_0c925c80();
  uVar2 = *(uint *)(iVar1 + 100);
  if (uVar2 == param_1) {
    auStack_21[0] = *param_2;
    FUN_0ca4ef40(6,0,0x2cbcf4a4,0x2cbcb8a4,0x2cbcf3c4,0x2cd79fec,auStack_21[0]);
    iVar1 = FUN_0c925c80();
    iVar1 = FUN_0cac23e0(*(undefined1 *)(iVar1 + 0x34),uVar2 & 0xffff,auStack_21,1);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbcf4d4,0x2cbcb8a4,0x2cbcf3c4,0x2cd79fec,iVar1);
      return iVar1;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbcf3cc,0x2cbcb8a4,0x2cbcf3c4,0x2cd79fec,param_1);
    iVar1 = -1;
  }
  return iVar1;
}



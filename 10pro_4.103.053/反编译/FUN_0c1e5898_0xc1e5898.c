// FUN_0c1e5898 @ 0xc1e5898  (thumb)

int FUN_0c1e5898(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_21 [5];
  
  iVar1 = FUN_0c925c80();
  uVar2 = *(uint *)(iVar1 + 0x70);
  if (uVar2 == param_1) {
    auStack_21[0] = (undefined1)*(undefined2 *)(param_2 + 8);
    FUN_0ca4ef40(6,0,0x2cbcf4fc,0x2cbcb8a4,0x2cbcf3c4,0x2cd79fd0);
    iVar1 = FUN_0c925c80();
    iVar1 = FUN_0cac23e0(*(undefined1 *)(iVar1 + 0x68),uVar2 & 0xffff,auStack_21,1);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbcf4d4,0x2cbcb8a4,0x2cbcf3c4,0x2cd79fd0,iVar1);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbcf3cc,0x2cbcb8a4,0x2cbcf3c4,0x2cd79fd0,param_1);
    iVar1 = -1;
  }
  FUN_0ca4ef40(6,0,0x2cbcf534,0x2cbcb8a4,0x2cbcf3c4,0x2cd79fd0,iVar1);
  return iVar1;
}



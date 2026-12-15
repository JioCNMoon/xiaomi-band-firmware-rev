// FUN_0c1e5d94 @ 0xc1e5d94  (thumb)

int FUN_0c1e5d94(undefined1 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_21 [5];
  
  FUN_0ca4ef40(6,0,0x2cbcf7e4,0x2cbcb8a4,0x2cbcf3c4,0x2cd79f50);
  iVar1 = FUN_0c925c80();
  uVar2 = *(uint *)(iVar1 + 0x78);
  if (uVar2 == param_2) {
    auStack_21[0] = param_1;
    iVar1 = FUN_0c925c80();
    iVar1 = FUN_0cac2348(*(undefined1 *)(iVar1 + 0x74),uVar2 & 0xffff,auStack_21,1);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbcf638,0x2cbcb8a4,0x2cbcf3c4,0x2cd79f50,iVar1);
      return iVar1;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbcf660,0x2cbcb8a4,0x2cbcf3c4,0x2cd79f50,param_2);
    iVar1 = -1;
  }
  return iVar1;
}



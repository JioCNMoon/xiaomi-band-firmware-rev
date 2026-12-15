// FUN_0c1e5bd4 @ 0xc1e5bd4  (thumb)

int FUN_0c1e5bd4(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 uStack_19;
  
  iVar1 = FUN_0c925c80();
  uVar2 = *(uint *)(iVar1 + 0x94);
  if (uVar2 == param_1) {
    uStack_19 = (undefined1)param_2;
    FUN_0ca4ef40(6,0,0x2cbcf6f4,0x2cbcb8a4,0x2cbcf3c4,0x2cd7a04c,param_2);
    iVar1 = FUN_0c925c80();
    iVar1 = FUN_0cac23e0(*(undefined1 *)(iVar1 + 0x80),uVar2 & 0xffff,&uStack_19,1);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbcf4d4,0x2cbcb8a4,0x2cbcf3c4,0x2cd7a04c,iVar1);
      return iVar1;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbcf3cc,0x2cbcb8a4,0x2cbcf3c4,0x2cd7a04c,param_1);
    iVar1 = -1;
  }
  return iVar1;
}



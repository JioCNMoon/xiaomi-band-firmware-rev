// FUN_0c1e5a58 @ 0xc1e5a58  (thumb)

int FUN_0c1e5a58(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cbcf5fc,0x2cbcb8a4,0x2cbcf3c4,0x2cd79f30);
  iVar1 = FUN_0c925c80();
  if ((*(uint *)(iVar1 + 0x38) == param_2) ||
     (iVar1 = FUN_0c925c80(), *(uint *)(iVar1 + 0x44) == param_2)) {
    uStack_1c = CONCAT31(uStack_1c._1_3_,(char)param_1);
    iVar1 = FUN_0c925c80();
    iVar1 = FUN_0cac2348(*(undefined1 *)(iVar1 + 0x34),param_2 & 0xffff,&uStack_1c,1);
  }
  else {
    iVar1 = FUN_0c925c80();
    if ((*(uint *)(iVar1 + 0x3c) != param_2) &&
       (iVar1 = FUN_0c925c80(), *(uint *)(iVar1 + 0x40) != param_2)) {
      FUN_0ca4ef40(3,0,0x2cbcf660,0x2cbcb8a4,0x2cbcf3c4,0x2cd79f30,param_2);
      return -1;
    }
    uStack_1c = param_1;
    iVar1 = FUN_0c925c80();
    iVar1 = FUN_0cac2348(*(undefined1 *)(iVar1 + 0x34),param_2 & 0xffff,&uStack_1c);
  }
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbcf638,0x2cbcb8a4,0x2cbcf3c4,0x2cd79f30,iVar1);
  return iVar1;
}



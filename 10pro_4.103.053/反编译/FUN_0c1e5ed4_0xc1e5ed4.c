// FUN_0c1e5ed4 @ 0xc1e5ed4  (thumb)

int FUN_0c1e5ed4(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_24 [2];
  
  FUN_0ca4ef40(6,0,0x2cbcf854,0x2cbcb8a4,0x2cbcf3c4,0x2cd79ef4);
  iVar1 = FUN_0c925c80();
  uVar2 = *(uint *)(iVar1 + 0xc);
  if (uVar2 == param_2) {
    auStack_24[0] = param_1;
    iVar1 = FUN_0c925c80();
    iVar1 = FUN_0cac2348(*(undefined1 *)(iVar1 + 8),uVar2 & 0xffff,auStack_24);
  }
  else {
    iVar1 = FUN_0c925c80();
    if ((param_2 != *(uint *)(iVar1 + 0x10)) &&
       (iVar1 = FUN_0c925c80(), param_2 != *(uint *)(iVar1 + 0x14))) {
      FUN_0ca4ef40(3,0,0x2cbcf660,0x2cbcb8a4,0x2cbcf3c4,0x2cd79ef4,param_2);
      return -1;
    }
    auStack_24[0] = CONCAT31(auStack_24[0]._1_3_,(char)param_1);
    iVar1 = FUN_0c925c80();
    iVar1 = FUN_0cac2348(*(undefined1 *)(iVar1 + 8),param_2 & 0xffff,auStack_24,1);
  }
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbcf638,0x2cbcb8a4,0x2cbcf3c4,0x2cd79ef4,iVar1);
  return iVar1;
}



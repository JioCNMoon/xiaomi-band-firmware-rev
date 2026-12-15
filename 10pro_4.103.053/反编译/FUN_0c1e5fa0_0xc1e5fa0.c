// FUN_0c1e5fa0 @ 0xc1e5fa0  (thumb)

int FUN_0c1e5fa0(undefined1 param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 auStack_21 [5];
  
  FUN_0ca4ef40(6,0,0x2cbcf890,0x2cbcb8a4,0x2cbcf3c4,0x2cd79ed4);
  iVar1 = FUN_0c925c80();
  uVar3 = *(uint *)(iVar1 + 4);
  if (uVar3 == param_2) {
    auStack_21[0] = param_1;
    puVar2 = (undefined1 *)FUN_0c925c80();
    iVar1 = FUN_0cac2348(*puVar2,uVar3 & 0xffff,auStack_21,1);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbcf638,0x2cbcb8a4,0x2cbcf3c4,0x2cd79ed4,iVar1);
      return iVar1;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbcf660,0x2cbcb8a4,0x2cbcf3c4,0x2cd79ed4,param_2);
    iVar1 = -1;
  }
  return iVar1;
}



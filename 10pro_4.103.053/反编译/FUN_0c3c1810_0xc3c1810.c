// FUN_0c3c1810 @ 0xc3c1810  (thumb)

int FUN_0c3c1810(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_cc [176];
  
  iVar1 = FUN_0c282e4c(auStack_cc,param_1);
  if (iVar1 != 0) {
    FUN_0c3c09e8(3,0x2cc10be4,0x2cc10c6c,0x2f1,0x2cc103f8,0x2cc10c6c,0x2cc10c80);
    return -1;
  }
  iVar1 = FUN_0c282f34(auStack_cc);
  if (iVar1 == 0) {
    iVar1 = FUN_0c282ef4(auStack_cc,param_5,param_6);
    if (iVar1 == 0) {
      iVar1 = FUN_0c282e7c(auStack_cc,param_1,param_2,param_3,param_4);
      if ((iVar1 == 0) && (*param_4 == param_3)) goto LAB_0c3c1884;
      uVar3 = 0x303;
      uVar2 = 0x2cc10ccc;
    }
    else {
      uVar3 = 0x2fd;
      uVar2 = 0x2cc10cb0;
    }
  }
  else {
    uVar3 = 0x2f7;
    uVar2 = 0x2cc10c94;
  }
  FUN_0c3c09e8(3,0x2cc10be4,0x2cc10c6c,uVar3,0x2cc103f8,0x2cc10c6c,uVar2);
LAB_0c3c1884:
  FUN_0c283298(auStack_cc);
  return iVar1;
}



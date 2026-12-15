// FUN_0c3c1b6c @ 0xc3c1b6c  (thumb)

int FUN_0c3c1b6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5,undefined4 param_6,int param_7,int *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_cc [172];
  
  iVar1 = FUN_0c282e4c(auStack_cc,param_1);
  if (iVar1 != 0) {
    FUN_0c3c09e8(3,0x2cc10be4,0x2cc10e80,0x386,0x2cc103f8,0x2cc10e80,0x2cc10ea0);
    return -1;
  }
  iVar1 = FUN_0c282fa8(auStack_cc,3,param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_0c282e7c(auStack_cc,param_1,param_6,param_7,param_8);
    if ((iVar1 == 0) && (*param_8 == param_7)) {
      func_0x0c595e30(param_4,param_2,param_3);
      *param_5 = param_3;
      goto LAB_0c3c1bd0;
    }
    uVar3 = 0x392;
    uVar2 = 0x2cc10eb8;
  }
  else {
    uVar3 = 0x38c;
    uVar2 = 0x2cc10d00;
  }
  FUN_0c3c09e8(3,0x2cc10be4,0x2cc10e80,uVar3,0x2cc103f8,0x2cc10e80,uVar2);
LAB_0c3c1bd0:
  FUN_0c283298(auStack_cc);
  return iVar1;
}



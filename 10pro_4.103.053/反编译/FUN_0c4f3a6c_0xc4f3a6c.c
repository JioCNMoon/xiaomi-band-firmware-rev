// FUN_0c4f3a6c @ 0xc4f3a6c  (thumb)

int FUN_0c4f3a6c(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c4f2bb8(*param_1);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  uVar4 = *(undefined4 *)(param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 8);
  iVar1 = FUN_0c4c1014(uVar2,extraout_r1,uVar3,uVar4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c4c0fec(uVar3,uVar4);
    if (iVar1 != 0) {
      FUN_0ca4ef40(6,0,0x2cc24cfc,0x2cc1f748,0x3f);
      iVar1 = FUN_0c4f3768(param_1,uVar2,uVar3,uVar4);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc24cd4,0x2cc1f748,0x3c);
    iVar1 = FUN_0c4f3850(param_1,uVar2,uVar3,uVar4);
  }
  FUN_0c4f2bcc(*param_1);
  return iVar1;
}



// FUN_0c1e5948 @ 0xc1e5948  (thumb)

int FUN_0c1e5948(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uStack_30;
  undefined1 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cbcf558,0x2cbcb8a4,0x2cbcf3c4,0x2cd79fb0);
  iVar1 = FUN_0c925c80();
  uVar3 = *(uint *)(iVar1 + 0x2c);
  if (uVar3 == param_1) {
    uStack_30 = (uint)*(ushort *)(param_2 + 8);
    uStack_2c = *(undefined1 *)(param_2 + 10);
    iVar1 = FUN_0c925c80();
    iVar1 = FUN_0cac23e0(*(undefined1 *)(iVar1 + 8),uVar3 & 0xffff,&uStack_30,5);
    FUN_0ca4ef40(6,0,0x2cbcf594,0x2cbcb8a4,0x2cbcf3c4,0x2cd79fb0,uStack_30,uStack_2c);
    if (iVar1 != 0) {
      uVar2 = 6;
LAB_0c1e59c0:
      FUN_0ca4ef40(uVar2,0,0x2cbcf4d4,0x2cbcb8a4,0x2cbcf3c4,0x2cd79fb0,iVar1);
      return iVar1;
    }
  }
  else {
    iVar1 = FUN_0c925c80();
    uVar3 = *(uint *)(iVar1 + 0x30);
    if (uVar3 == param_1) {
      uStack_30 = CONCAT31(uStack_30._1_3_,*(undefined1 *)(param_3 + 8));
      FUN_0ca4ef40(6,0,0x2cbcf5cc,0x2cbcb8a4,0x2cbcf3c4,0x2cd79fb0,*(undefined1 *)(param_3 + 8));
      iVar1 = FUN_0c925c80();
      iVar1 = FUN_0cac23e0(*(undefined1 *)(iVar1 + 8),uVar3 & 0xffff,&uStack_30,1);
      if (iVar1 != 0) {
        uVar2 = 3;
        goto LAB_0c1e59c0;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbcf3cc,0x2cbcb8a4,0x2cbcf3c4,0x2cd79fb0,param_1);
      iVar1 = -1;
    }
  }
  return iVar1;
}



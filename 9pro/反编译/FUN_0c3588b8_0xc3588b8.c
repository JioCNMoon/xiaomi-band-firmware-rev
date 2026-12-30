// FUN_0c3588b8 @ 0xc3588b8  (thumb)

undefined8 FUN_0c3588b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (param_1 == 0) {
    uVar7 = 0x300000000;
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 0x40);
    iVar5 = 0;
    uVar7 = FUN_0c14dd98(uVar6);
    iVar2 = *(int *)(*(int *)(param_2 + 4) + 4);
    iVar1 = *(int *)(param_2 + 4);
    while( true ) {
      iVar4 = iVar2;
      if (param_2 == iVar1) break;
      uVar8 = FUN_0c353144(param_1,(char *)(iVar1 + -0x18));
      uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar2 = (int)*(char *)(iVar1 + -0x18);
      if ((*(int *)(param_1 + 0x4c) == 7) && (iVar2 == 1)) {
        FUN_0c3588b8(param_1,iVar1 + 8);
        FUN_0c35c634(uVar6,extraout_r1,(int)uVar8,uVar3,0x2c70af54);
        uVar3 = extraout_r1_00;
LAB_0c358942:
        FUN_0c46997c(uVar6,uVar3,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),iVar5);
        iVar5 = iVar5 + 1;
      }
      else {
        if (iVar2 == 0) {
          uVar3 = 0;
          goto LAB_0c358942;
        }
        FUN_0c35baf8(uVar6,iVar2,(int)uVar8,uVar3);
      }
      iVar2 = *(int *)(iVar4 + 4);
      iVar1 = iVar4;
    }
  }
  return uVar7;
}



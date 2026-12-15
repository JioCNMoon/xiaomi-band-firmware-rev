// FUN_0c285cdc @ 0xc285cdc  (thumb)

int FUN_0c285cdc(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 == 0)) {
    iVar5 = -0x16;
  }
  else {
    iVar1 = FUN_0ca57fd4(0x90);
    if (iVar1 == 0) {
      iVar5 = -0xc;
    }
    else {
      *(int *)(iVar1 + 0x6c) = param_3;
      *(undefined4 *)(iVar1 + 0x70) = param_4;
      uVar2 = param_2[1];
      uVar3 = param_2[2];
      uVar4 = param_2[3];
      *(undefined4 *)(iVar1 + 0x74) = *param_2;
      *(undefined4 *)(iVar1 + 0x78) = uVar2;
      *(undefined4 *)(iVar1 + 0x7c) = uVar3;
      *(undefined4 *)(iVar1 + 0x80) = uVar4;
      iVar5 = *(int *)(param_1 + 0xec);
      *(undefined4 *)(iVar1 + 0x84) = param_2[4];
      *(undefined4 *)(iVar1 + 0x88) = *(undefined4 *)(param_1 + 0xf0);
      *(int *)(iVar1 + 0x8c) = param_1;
      *(int *)(param_1 + 0xec) = iVar5 + 1;
      *(int *)(iVar1 + 0x7c) = iVar5;
      FUN_0c27aebc(&uStack_38,iVar1 + 0x74,0x10);
      uStack_30 = uStack_38;
      uStack_2c = uStack_34;
      FUN_0c27aebc(&uStack_38,param_2[4],param_2[1]);
      uStack_24 = uStack_34;
      uStack_28 = uStack_38;
      iVar5 = FUN_0c27db38(iVar1,param_1 + 8,&uStack_30,2,&UNK_0c2861cd);
      if (iVar5 != 0) {
        FUN_0ca57f88(iVar1);
        return iVar5;
      }
    }
  }
  return iVar5;
}



// FUN_0c2b76e0 @ 0xc2b76e0  (thumb)

int FUN_0c2b76e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int aiStack_34 [2];
  undefined4 uStack_4;
  
  aiStack_34[0] = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = 0x37;
  }
  else {
    iVar5 = param_2 + 0x38;
    puStack_38 = &uStack_4;
    uStack_4 = param_4;
    FUN_0c29e2f4(iVar5);
    iVar1 = FUN_0c29e494(iVar5,param_3,&uStack_4);
    if ((iVar1 == 0) && (iVar1 = FUN_0c29e350(iVar5,0x2ccf4404,2), iVar1 == 0)) {
      iVar2 = FUN_0c29e4f4(iVar5);
      uVar3 = FUN_0c29e4d4(iVar5);
      *(undefined4 *)(param_2 + 8) = 0;
      uVar4 = *(undefined4 *)(param_1 + 0x838);
      *(undefined1 *)(param_2 + 0x10) = 1;
      *(undefined4 *)(param_2 + 0xc) = uVar4;
      FUN_0c2be79c(&uStack_48);
      *(undefined4 *)(param_2 + 0x20) = uStack_48;
      *(undefined4 *)(param_2 + 0x24) = uStack_44;
      *(undefined4 *)(param_2 + 0x28) = uStack_40;
      *(undefined4 *)(param_2 + 0x2c) = uStack_3c;
      iVar1 = FUN_0c2b9854(param_1,0,uVar3,iVar2,aiStack_34);
      if (iVar1 == 0) {
        FUN_0c29ccfc(param_1,2,uVar3,aiStack_34[0]);
        if (aiStack_34[0] == iVar2) {
          *(undefined4 *)(param_2 + 0x18) = 0;
          *(undefined4 *)(param_2 + 0x1c) = 0;
          *(undefined4 *)(param_2 + 0x14) = 0;
          FUN_0c2be79c(&uStack_48);
          *(undefined4 *)(param_2 + 0x20) = uStack_48;
          *(undefined4 *)(param_2 + 0x24) = uStack_44;
          *(undefined4 *)(param_2 + 0x28) = uStack_40;
          *(undefined4 *)(param_2 + 0x2c) = uStack_3c;
        }
        else {
          *(int *)(param_2 + 0x18) = iVar2 - aiStack_34[0];
          *(int *)(param_2 + 0x1c) = iVar2;
          *(undefined4 *)(param_2 + 0x14) = uVar3;
        }
      }
    }
  }
  return iVar1;
}



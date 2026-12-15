// FUN_0c8260fc @ 0xc8260fc  (thumb)

void FUN_0c8260fc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_1c;
  
  if ((((*(int *)(param_1 + 0x1f0) != 0) &&
       (iVar1 = (**(code **)(*(int *)(param_1 + 0x1f0) + 0x90))(), param_2 != (int *)0x0)) &&
      (iVar1 != 0)) && (*param_2 != 0)) {
    iVar2 = func_0x0c597140(*param_2,iVar1 + 8);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x1f0);
      if (iVar2 != 0) {
        iVar2 = (**(code **)(iVar2 + 0x9c))(iVar2);
      }
      iVar3 = FUN_0c8d2c28(iVar1 + 8);
      if (iVar3 != 0) {
        uStack_1c = 0;
        uVar4 = FUN_0c824c88(iVar1,iVar3,&uStack_1c);
        uVar5 = (uint)*(byte *)(iVar3 + 0x1c);
        if ((*(byte *)(iVar3 + 0x1c) != 0) && (uVar5 = uVar4, uVar4 != 0)) {
          uVar5 = 1;
        }
        FUN_0ca4ef40(6,0,0x2ccb18c8,0x2ccb1358,0x2cdecc0c,uStack_1c,uVar4);
        FUN_0c8d3dc0(iVar2,uVar5,uStack_1c);
      }
    }
  }
  return;
}



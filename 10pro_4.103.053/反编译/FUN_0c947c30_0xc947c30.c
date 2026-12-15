// FUN_0c947c30 @ 0xc947c30  (thumb)

undefined4 FUN_0c947c30(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  undefined8 uVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (param_3 == 0) {
    FUN_0ca3dfe4(0x2cce4e94,0x659);
  }
  else {
    unaff_r5 = *(int *)(param_3 + 0xb0);
    unaff_r4 = param_3;
    if (unaff_r5 != 0) {
      (**(code **)(unaff_r5 + 0x10))(unaff_r5,0);
      iVar1 = FUN_0ca6c144(0,param_3 + 0xb8,&UNK_0c9485e5,param_3);
      if (iVar1 != 0) {
        FUN_0ca4ef40(0x1103,0,0x2cce4ed0,0x2ce0cbdc);
      }
      (**(code **)(unaff_r5 + 0x14))(unaff_r5);
      return 0;
    }
  }
  uVar6 = FUN_0ca3dfe4(0x2cce4e94,0x65c,unaff_r5);
  *(short *)(unaff_r4 + 0x2e) = (short)unaff_r5;
  uVar3 = *param_4;
  uVar4 = param_4[1];
  uStack_3c = param_4[2];
  uStack_30 = param_4[4];
  uStack_34 = 0x2c00b204;
  iVar5 = 0;
  iVar1 = *(int *)((int)uVar6 + 0xb0);
  uStack_44 = (uint)CONCAT12(7,*(undefined2 *)(*(int *)(iVar1 + 4) + 8));
  uStack_48 = *(undefined4 *)(*(int *)(iVar1 + 4) + 0xc);
  iVar1 = *(int *)(iVar1 + 4);
  iStack_38 = unaff_r5;
  do {
    iVar2 = FUN_0c9eb2c0(**(undefined4 **)(iVar1 + 4),&uStack_48,(int)((ulonglong)uVar6 >> 0x20),2,
                         uVar3,uVar4);
    if (-1 < iVar2) {
      return 0;
    }
    FUN_0ca545cc(1000);
    iVar5 = iVar5 + 1;
    (**(code **)(*(int *)**(undefined4 **)(iVar1 + 4) + 4))();
    FUN_0ca4ef40(0x1103,0,0x2cce4dac,0x2ce0cdc0,iVar2);
  } while (iVar5 != 5);
  FUN_0ca4ef40(0x1103,0,0x2cce4f00,0x2ce0cdc0,iVar2);
  return 0xffffffff;
}



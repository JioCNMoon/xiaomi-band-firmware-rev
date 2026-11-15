//  @ 0xc39ca40  (thumb)

undefined4 FUN_0c39ca40(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  iVar1 = (**(code **)(*(int *)param_1[0x90] + 0x3c))();
  if (iVar1 != 0) {
    if ((char)param_1[0x92] != '\0') {
      iStack_34 = param_1[0x90];
      uStack_38 = 0x2c745e8c;
      puStack_28 = &uStack_38;
      func_0x0c3a09c8(param_1[1] + 4,&uStack_38);
      func_0x0c37de68(&uStack_38);
    }
    lVar5 = (**(code **)(*(int *)param_1[0x90] + 0xa8))();
    if (lVar5 != -1) {
      iVar1 = *(int *)(*(int *)(iRam200d280c + 4) + 0x150);
      uVar6 = (**(code **)(*(int *)param_1[0x90] + 0xa8))();
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if (iVar1 == 0) {
        func_0x0c06b0e8(4,0x2c684359,0x2c744cc8,0x2c7400dd);
        uVar4 = 0;
      }
      else {
        piVar3 = (int *)func_0x0c34cc9c(iVar1,uVar4,(int)uVar6,uVar4);
        if (piVar3 == (int *)0x0) {
          func_0x0c06b0e8(4,0x2c706971,0x2c744cdf,0x2c744cdb,uVar6);
          uVar4 = 0;
        }
        else {
          uVar4 = (**(code **)(*piVar3 + 0x18))();
        }
      }
      iVar2 = (**(code **)(*param_1 + 0x90))(param_1,*(code **)(*param_1 + 0x90),0,0x10);
      if (iVar2 != 0) {
        uStack_38 = 0;
        iStack_34 = 0x10;
        uStack_2c = 0;
        puStack_30 = &uStack_3c;
        uStack_3c = uVar4;
        (**(code **)(iVar2 + 8))(param_1,&uStack_38);
      }
      uVar6 = (**(code **)(*(int *)param_1[0x90] + 0xa8))();
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      func_0x0c34e298(iVar1,uVar4,(int)uVar6,uVar4,0,0,0);
    }
    (**(code **)(*(int *)param_1[0x90] + 0x38))((int *)param_1[0x90],0);
  }
  return 0;
}



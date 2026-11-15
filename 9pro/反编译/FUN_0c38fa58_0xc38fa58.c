//  @ 0xc38fa58  (thumb)

void FUN_0c38fa58(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = *(int *)(*(int *)(iRam200d280c + 4) + 0x150);
  lVar6 = (**(code **)(*param_1 + 0xa8))();
  if (lVar6 == -1) {
    if (iVar5 == 0) {
      func_0x0c06b0e8(4,0x2c684359,0x2c743d09,0x2c6e0ba2);
    }
    else {
      uVar2 = func_0x0c434888(param_2);
      func_0x0c0781a8(&uStack_30,param_2,uVar2);
      iVar3 = func_0x0c34ccd2(iVar5 + 0x4c,&uStack_30);
      func_0x0c0761d8(&uStack_30);
      if (((iVar3 != 0) &&
          (iVar5 = func_0x0c469f5c(iVar5 + 0x74,*(undefined2 *)(iVar3 + 0x14)), iVar5 != 0)) &&
         (*(code **)(iVar5 + 0xc) != (code *)0x0)) {
        piStack_2c = param_1;
        (**(code **)(iVar5 + 0xc))(&uStack_30,&uStack_3c);
        puVar4 = (undefined4 *)*param_3;
        *puVar4 = uStack_3c;
        puVar4[1] = uStack_38;
        puVar4[2] = uStack_34;
        *(undefined1 *)(*param_3 + 0xc) = 5;
      }
    }
  }
  else {
    uVar7 = (**(code **)(*param_1 + 0xa8))(param_1);
    puVar4 = (undefined4 *)*param_3;
    func_0x0c4349c0(&uStack_30,0,0x10);
    if (iVar5 == 0) {
      func_0x0c06b0e8(3,0x2c684359,0x2c743ce7,0x2c743ce3);
    }
    else {
      piVar1 = (int *)func_0x0c34cc9c(iVar5,extraout_r1,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      if (piVar1 == (int *)0x0) {
        func_0x0c06b0e8(3,0x2c743ca9,0x2c743cfb,0x2c743cf7,uVar7);
      }
      else {
        (**(code **)(*piVar1 + 0x4c))(piVar1,param_2,&uStack_30);
      }
    }
    *puVar4 = uStack_30;
    puVar4[1] = piStack_2c;
    puVar4[2] = uStack_28;
    puVar4[3] = uStack_24;
  }
  return;
}



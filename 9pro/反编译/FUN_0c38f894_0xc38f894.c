//  @ 0xc38f894  (thumb)

void FUN_0c38f894(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    func_0x0c398e48(1,0x2c743c4d,0x2c743c3d);
  }
  else {
    iVar3 = *(int *)(*(int *)(iRam200d280c + 4) + 0x150);
    if (param_1[0x8f] != -1 || param_1[0x8e] != -1) {
      uVar4 = (**(code **)(*param_1 + 0xa8))();
      uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
      func_0x0c34e264(iVar3,uVar1,(int)uVar4,uVar1);
      param_1[0x8e] = -1;
      param_1[0x8f] = -1;
    }
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c684359,0x2c743c5c,0x2c706e2c);
      iVar2 = 0x16;
    }
    else {
      iVar2 = func_0x0c3512e4(iVar3,param_1 + 0x8e,param_2);
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 0xa4))(param_1,param_1 + 0x8e);
        uVar4 = (**(code **)(*param_1 + 0xa8))(param_1);
        func_0x0c34e298(iVar3,&UNK_0c40c07f,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),&UNK_0c40c07f
                        ,&UNK_0c40c0ed,param_3);
        uVar4 = (**(code **)(*param_1 + 0xa8))(param_1);
        uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
        func_0x0c34e1c8(iVar3,uVar1,(int)uVar4,uVar1,param_1,0);
        return;
      }
    }
    func_0x0c398e48(2,0x2c743c4d,0x2c743c68,iVar2);
  }
  return;
}



// borderColor @ 0xc34caf8  (thumb)

void borderColor(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined8 uVar4;
  
  if ((char)param_3[7] == '\0') {
    uVar2 = param_2;
    func_0x0c35e5e0(1,0x2c706241,0x2c70620b,0x71,param_1,param_2);
    if (param_1 == 0) {
      bVar3 = (param_3[2] & 0xfffffffdU) != 0;
      if (bVar3) {
        param_2 = 0;
      }
      if (bVar3) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0;
      }
      uVar4 = CONCAT44(uVar2,param_2);
      blockColor(param_3[6],extraout_r1,param_3[4],param_3[5],param_2,uVar2);
      uVar2 = extraout_r1_01;
    }
    else {
      func_0x0c35e5e0(3,0x2c70582f,0x2c70620b,0x73,0x73,uVar2);
      uVar4 = func_0x0c14da0e(param_3[6],0x2c706281);
      FUN_0c34caa8(param_3[6],(int)((ulonglong)uVar4 >> 0x20),param_3[4],param_3[5],uVar4);
      uVar2 = extraout_r1_00;
    }
    FUN_0c34c9e0(param_3[6],uVar2,param_3[4],param_3[5],uVar4);
    iVar1 = *param_3;
    *(int *)param_3[1] = iVar1;
    *(int *)(iVar1 + 4) = param_3[1];
    *param_3 = 0;
    param_3[1] = 0;
    func_0x0c070790(param_3);
  }
  else {
    func_0x0c35e5e0(1,0x2c706219,0x2c70620b,0x6d);
  }
  return;
}



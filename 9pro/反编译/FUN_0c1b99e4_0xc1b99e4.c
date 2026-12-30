// FUN_0c1b99e4 @ 0xc1b99e4  (thumb)

undefined4 FUN_0c1b99e4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar3 = city_list_destory();
    uVar4 = FUN_0c486028(param_2[3]);
    uVar5 = FUN_0c486028(param_2[2]);
    uVar6 = FUN_0c486a24(*param_2,param_2[1],1000,0);
    uVar1 = FUN_0c06a0ec(iVar2,0x2c67c843,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar6,uVar5,
                         uVar4);
  }
  return uVar1;
}



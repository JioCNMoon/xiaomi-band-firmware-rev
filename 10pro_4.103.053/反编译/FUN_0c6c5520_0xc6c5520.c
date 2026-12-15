// FUN_0c6c5520 @ 0xc6c5520  (thumb)

int FUN_0c6c5520(undefined4 param_1,int param_2,short param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = iRam20108e94;
  if (iRam20108e94 != 0) {
    (**(code **)(param_4 + 0x74))(param_4,(int)param_3);
    bVar1 = *(byte *)(iVar2 + 0x10);
    (**(code **)(param_4 + 0x80))(param_4,(int)param_3);
    uVar5 = *(undefined4 *)(iVar2 + 0x14);
    (**(code **)(param_4 + 0x78))(param_4,(uint)bVar1);
    uStack_34 = 0;
    uStack_30 = 0;
    uVar4 = *(undefined4 *)(iVar2 + 0x18);
    uStack_2c = 0;
    FUN_0ca480a8(uVar5,&uStack_34,10);
    if (param_2 == 0) {
      param_2 = FUN_0c5f6ed4(param_1);
      FUN_0c5f6f20(param_2,0,uVar4,&uStack_34,uVar5,0,0);
    }
    else {
      FUN_0c5f7534(param_2,0,uVar4,&uStack_34,uVar5,0);
      func_0x0c5964a8(param_2,&UNK_0c6c561d);
    }
    iVar2 = FUN_0c5f77ac(param_2);
    iVar3 = FUN_0c5f78a4(param_2);
    if (iVar3 != 0) {
      func_0x0c595b38(iVar3,1,0);
    }
    if (iVar2 != 0) {
      func_0x0c595b38(iVar2,1,0);
    }
    func_0x0c5974f0(param_2);
    FUN_0c5f7ad4(param_2,1);
    *(uint *)(param_2 + 0x18) = (uint)bVar1;
    func_0x0c595e50(param_2,&UNK_0c6c561d,4,param_4);
  }
  return param_2;
}



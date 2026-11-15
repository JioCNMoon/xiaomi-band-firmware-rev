// lvx_cache_update @ 0xc37285c  (thumb)

void lvx_cache_update(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *apiStack_70 [22];
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) goto LAB_0c37288e;
  func_0x0c35e5e0(3,0x2c6aaf8d,0x2c74008c,0xbd,0x2c7400c1,0x2c74009d,0x2c5e8ede,0x2c70a6f4);
  uVar4 = 0xbd;
  while( true ) {
    while( true ) {
      while( true ) {
        piVar2 = (int *)func_0x0c064b8a(0x2c73ea37,uVar4,0);
LAB_0c37288e:
        uVar4 = (**(code **)(*piVar2 + 0x34))();
        func_0x0c03af58(1,uVar4);
        iVar1 = iRam200d280c;
        if (iRam200d280c != 0) break;
        func_0x0c35e5e0(3,0x2c6aaf8d,0x2c74008c,0xc1,0x2c7400e1,0x2c74009d,0x2c5e8ede,0x2c70ada5);
        uVar4 = 0xc1;
      }
      (**(code **)(*param_1 + 8))(param_1,*(undefined4 *)(*(int *)(iRam200d280c + 4) + 0xfc));
      uVar4 = (**(code **)(*param_1 + 0x48))(param_1);
      func_0x0c3ab000(uVar4,*(undefined4 *)(*(int *)(iVar1 + 4) + 4),1);
      iVar3 = (**(code **)(*param_1 + 0x24))(param_1);
      iVar3 = func_0x0c09993c(iVar3 + 0x18,apiStack_70);
      if (iVar3 == 0) break;
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c74008c,0xd0,0x2c740101,0x2c74009d,0x2c5e8ede,0x2c712870);
      uVar4 = 0xd0;
    }
    apiStack_70[0] = param_1;
    iVar3 = func_0x0c099a74(apiStack_70,&UNK_0c3f2731,0,0,0,0);
    if (iVar3 == 0) break;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c74008c,0xf4,0x2c740121,0x2c74009d,0x2c5e8ede,0x2c712870);
    uVar4 = 0xf4;
  }
  (**(code **)(*param_1 + 0x24))(param_1);
  func_0x0c3615fc();
  uVar4 = (**(code **)(*param_1 + 0x48))(param_1);
  func_0x0c3ab000(uVar4,0,0);
  func_0x0c35e5e0(1,0x2c70db09,0x2c74008c,0xfc);
  (**(code **)(*param_1 + 0x48))(param_1);
  func_0x0c3a5da4();
  (**(code **)(*param_1 + 0x44))(param_1,3);
  (**(code **)(*param_1 + 0x20))(param_1);
  decoder_open(iVar1,3,param_1);
  return;
}



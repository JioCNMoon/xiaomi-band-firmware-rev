//  @ 0xc35e984  (thumb)

undefined8
FUN_0c35e984(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 extraout_r1;
  uint uVar7;
  undefined4 extraout_r1_00;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined4 uStack_30;
  undefined4 *apuStack_2c [2];
  
  uVar8 = *param_6;
  uVar9 = param_6[1];
  uStack_30 = 0;
  uVar10 = func_0x0c152346(param_3,param_4,uRam200d59d4);
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar1 = (int)uVar10;
  if (iVar1 == 0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70c381,0xf1,0x2c70c3ed,0x2c70c394,0x2c5e8ede,0x2c70c1c0);
    func_0x0c064b8a(0x2c70c226,0xf1,0);
    uVar4 = extraout_r1;
  }
  uVar10 = func_0x0c1520f8(param_1,uVar4,uVar8,uVar9,0x2c77b21d);
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  uVar7 = iVar2 + 7;
  lVar11 = (ulonglong)uVar7 << 0x20;
  if (uVar7 == 0) {
    lVar11 = FUN_0c35c2f8(param_1);
  }
  FUN_0c35baf8(param_1,(int)((ulonglong)lVar11 >> 0x20),(int)uVar10,iVar2);
  func_0x0c1520f8(param_1,extraout_r1_00,uVar8,uVar9,0x2c74f68c);
  iVar2 = FUN_0c35c45e();
  if (iVar2 != 0) {
    FUN_0c35ca36(param_1,&uStack_30);
  }
  FUN_0c35baf8(param_1);
  piVar3 = (int *)FUN_0c35e80c(iVar1,param_1);
  uVar4 = (**(code **)(*piVar3 + 0x48))();
  piVar3 = (int *)func_0x0c3a9630(uVar4,0x2c70c400);
  if (piVar3 == (int *)0x0) {
    uVar4 = 6;
  }
  else {
    (**(code **)(*piVar3 + 0x40))();
    uVar4 = FUN_0c35e80c(iVar1,param_1);
    piVar5 = (int *)FUN_0c35e80c(iVar1,param_1);
    uVar8 = (**(code **)(*piVar5 + 0x28))();
    puVar6 = (undefined4 *)func_0x0c4916d8(0x24);
    *puVar6 = 0x2c70f664;
    puVar6[7] = 0;
    puVar6[8] = 0;
    *(undefined1 *)(puVar6 + 1) = 0;
    puVar6[6] = puVar6 + 7;
    puVar6[2] = iVar1;
    puVar6[3] = uVar4;
    puVar6[4] = uVar8;
    puVar6[5] = piVar3;
    apuStack_2c[0] = puVar6;
    func_0x0c19f738(iVar1 + 4,apuStack_2c);
    (**(code **)(*piVar3 + 0x38))(piVar3,puVar6);
    (**(code **)(*piVar3 + 0x70))(piVar3,0x2769,0x2c6be716);
    (**(code **)(*piVar3 + 0x70))(piVar3,0xfa1,(int)lVar11);
    (**(code **)(*piVar3 + 0x78))(piVar3,0xfa2,uStack_30);
    (**(code **)(*piVar3 + 0x8c))(piVar3,*(code **)(*piVar3 + 0x8c),0x10000000,0,&UNK_0c3df101);
    (**(code **)(*piVar3 + 0x9c))(piVar3,0x2c7464d3);
    piVar5 = (int *)FUN_0c35e80c(iVar1,param_1);
    (**(code **)(*piVar5 + 0x48))();
    func_0x0c3a9504();
    func_0x0c14c12c(param_1,(int)lVar11);
    uVar4 = 1;
  }
  return CONCAT44(uVar4,(uint)(piVar3 != (int *)0x0));
}



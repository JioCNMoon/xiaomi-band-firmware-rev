//  @ 0xc35773c  (thumb)

undefined8 FUN_0c35773c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined4 auStack_3c [2];
  undefined4 uStack_34;
  undefined4 *puStack_2c;
  
  if (param_3 != (int *)0x0) {
    iVar6 = *param_3;
    iVar8 = param_3[1];
    uVar11 = func_0x0c152346(iVar6,iVar8,uRam200d59b4);
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    puVar3 = (undefined4 *)uVar11;
    if (puVar3 != (undefined4 *)0x0) {
      auStack_3c[0] = 0xffffffe4;
      uStack_34 = 0x2c70ad59;
      puStack_2c = puVar3;
      FUN_0c357488(1,auStack_3c);
      uVar7 = puVar3[8];
      uVar9 = puVar3[9];
      uVar5 = *puVar3;
      uVar11 = func_0x0c35c476(uVar5,extraout_r1,uVar7,uVar9);
      if ((int)uVar11 != 0) {
        func_0x0c35baf8(uVar5,(int)((ulonglong)uVar11 >> 0x20),uVar7,uVar9);
      }
      func_0x0c14c12c(*puVar3,puVar3[0xb]);
      func_0x0c14c12c(*puVar3,puVar3[0xc]);
      puVar2 = (undefined4 *)((undefined4 *)puVar3[0x13])[1];
      puVar1 = (undefined4 *)puVar3[0x13];
      while (puVar4 = puVar2, puVar1 != puVar3 + 0x12) {
        func_0x0c14c12c(*puVar3,puVar1[-1]);
        FUN_0c3526b2(puVar1);
        func_0x0c14ad84(*puVar3,puVar1 + -1);
        puVar2 = (undefined4 *)puVar4[1];
        puVar1 = puVar4;
      }
      func_0x0c070790(puVar3);
      iVar6 = param_3[1] + 1;
      bVar10 = iVar6 == 0;
      if (bVar10) {
        iVar6 = 0;
      }
      if (bVar10) {
        *(int *)(*param_3 + 0x28) = iVar6;
      }
      iVar6 = *param_3;
      iVar8 = param_3[1];
      uVar5 = extraout_r1_00;
    }
    func_0x0c35baf8(param_1,uVar5,iVar6,iVar8);
  }
  return 0x300000000;
}



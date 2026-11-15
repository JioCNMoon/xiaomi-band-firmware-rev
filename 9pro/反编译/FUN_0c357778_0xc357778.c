//  @ 0xc357778  (thumb)

undefined8 FUN_0c357778(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r4;
  int *unaff_r5;
  undefined4 uVar5;
  int unaff_r7;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined8 uVar9;
  
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  *(undefined4 *)(unaff_r7 + 0x14) = param_1;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2c70ad59;
  FUN_0c357488(1,unaff_r7 + 4);
  uVar6 = unaff_r4[8];
  uVar7 = unaff_r4[9];
  uVar5 = *unaff_r4;
  uVar9 = func_0x0c35c476(uVar5,extraout_r1,uVar6,uVar7);
  if ((int)uVar9 != 0) {
    func_0x0c35baf8(uVar5,(int)((ulonglong)uVar9 >> 0x20),uVar6,uVar7);
  }
  func_0x0c14c12c(*unaff_r4,unaff_r4[0xb]);
  func_0x0c14c12c(*unaff_r4,unaff_r4[0xc]);
  puVar2 = (undefined4 *)((undefined4 *)unaff_r4[0x13])[1];
  puVar1 = (undefined4 *)unaff_r4[0x13];
  while (puVar4 = puVar2, puVar1 != unaff_r4 + 0x12) {
    func_0x0c14c12c(*unaff_r4,puVar1[-1]);
    FUN_0c3526b2(puVar1);
    func_0x0c14ad84(*unaff_r4,puVar1 + -1);
    puVar2 = (undefined4 *)puVar4[1];
    puVar1 = puVar4;
  }
  func_0x0c070790();
  iVar3 = unaff_r5[1] + 1;
  bVar8 = iVar3 == 0;
  if (bVar8) {
    iVar3 = 0;
  }
  if (bVar8) {
    *(int *)(*unaff_r5 + 0x28) = iVar3;
  }
  func_0x0c35baf8();
  return 0x300000000;
}



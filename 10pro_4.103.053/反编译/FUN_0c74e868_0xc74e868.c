// FUN_0c74e868 @ 0xc74e868  (thumb)

void FUN_0c74e868(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uStack_40;
  undefined4 uStack_34;
  undefined4 auStack_30 [3];
  
  if ((puRam2010d24c == (undefined4 *)0x0) &&
     (puRam2010d24c = (undefined4 *)func_0x0c596910(0x6c), puRam2010d24c == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda2f0,0x2cc87aa0,0x2cc52434);
    return;
  }
  puVar7 = puRam2010d24c;
  uVar2 = FUN_0c736724(0);
  puVar7[0x17] = uVar2;
  puVar7 = puRam2010d24c;
  uVar2 = (**(code **)(puRam2010d24c[0x17] + 0x68))(puRam2010d24c[0x17],0,param_2);
  puVar7[0x18] = uVar2;
  puVar7 = puRam2010d24c;
  uVar2 = (**(code **)(puRam2010d24c[0x17] + 0x6c))(puRam2010d24c[0x17],0,param_2);
  puVar6 = puRam2010d24c;
  puVar7[0x19] = uVar2;
  *(undefined1 *)(puVar6 + 0x16) = param_3;
  puVar6[1] = param_2;
  FUN_0c9005fc(auStack_30,10);
  uVar2 = uRam2cdc3e9c;
  puVar7 = puRam2010d24c;
  *(undefined1 *)(puRam2010d24c + 10) = (undefined1)auStack_30[0];
  uVar2 = FUN_0ca41974(uVar2);
  puVar7[8] = uVar2;
  puVar7 = puRam2010d24c;
  uVar2 = FUN_0ca41974(uRam2cdc3e98);
  puVar6 = puRam2010d24c;
  puVar7[9] = uVar2;
  iVar3 = puVar6[0x17];
  if (*(char *)(puVar6 + 0x16) == '\0') {
    if (iVar3 == 0) {
      puVar6[0xc] = 0;
      puVar6[0xd] = 0;
    }
    else {
      if (puVar6[0x18] != 0) {
        (**(code **)(iVar3 + 0x48))();
        puVar7 = (undefined4 *)puRam2010d24c[0x18];
        goto LAB_0c74e916;
      }
      puVar6[0xc] = 0;
      puVar6[0xd] = 0;
    }
    uVar4 = 0;
    uVar10 = 0;
LAB_0c74e934:
    uVar2 = FUN_0ca41974(0x2cc871c8);
    goto LAB_0c74e93c;
  }
  if (iVar3 == 0) {
    puVar6[0xc] = 0;
    puVar6[0xd] = 0;
LAB_0c74eb2c:
    uVar4 = 0;
    uVar10 = 0;
  }
  else {
    if (puVar6[0x19] == 0) {
      puVar6[0xc] = 0;
      puVar6[0xd] = 0;
      goto LAB_0c74eb2c;
    }
    (**(code **)(iVar3 + 0x48))();
    puVar7 = (undefined4 *)puRam2010d24c[0x19];
LAB_0c74e916:
    uVar4 = func_0x0c596428(*puVar7);
    puVar7 = puRam2010d24c;
    uVar10 = (uVar4 << 0x10) >> 0x18;
    cVar1 = *(char *)(puRam2010d24c + 0x16);
    uVar4 = uVar4 & 0xff;
    puRam2010d24c[0xc] = uVar4;
    puVar7[0xd] = uVar10;
    if (cVar1 == '\0') goto LAB_0c74e934;
  }
  uVar2 = FUN_0ca41974(0x2cc871dc);
LAB_0c74e93c:
  puVar7 = puRam2010d24c;
  uVar2 = FUN_0c89e6e4(param_2,uVar2,1,0,0);
  puVar6 = puRam2010d24c + 2;
  *puVar7 = uVar2;
  FUN_0c741bdc(param_2,puVar6,uVar10,uVar4);
  uVar9 = puRam2010d24c[6];
  uVar2 = FUN_0ca41974(0x2cc86b58);
  func_0x0c595c20(uVar9,uVar2);
  uVar9 = puRam2010d24c[7];
  uVar2 = FUN_0ca41974(0x2cc86b6c);
  func_0x0c595c20(uVar9,uVar2);
  auStack_30[0] = CONCAT13(auStack_30[0]._3_1_,0x470000);
  auStack_30[0] = CONCAT22(auStack_30[0]._2_2_,0x88ff);
  func_0x0c5966a0(puRam2010d24c[3],auStack_30[0],0);
  uStack_34 = CONCAT13(uStack_34._3_1_,0x470000);
  uStack_34 = CONCAT22(uStack_34._2_2_,0x88ff);
  func_0x0c5966a0(puRam2010d24c[6],uStack_34,0);
  func_0x0c5966a0(puRam2010d24c[4],0xffffff,0);
  func_0x0c5966a0(puRam2010d24c[7],0xffffff,0);
  FUN_0c8a1904(puRam2010d24c[3]);
  FUN_0c8a1904(puRam2010d24c[4]);
  func_0x0c595e50(puRam2010d24c[3],0xc74ebc1,0,1);
  func_0x0c595e50(puRam2010d24c[4],0xc74ebc1,0,2);
  if ((*(char *)(puRam2010d24c + 10) == '\x01') && (puRam2010d24c[2] != 0)) {
    func_0x0c595e50(puRam2010d24c[2],0xc74ebc1,0,3);
  }
  uVar2 = FUN_0c8753e0(param_2);
  func_0x0c596248(uVar2,0xa0,0x60);
  uStack_40 = CONCAT13(uStack_40._3_1_,0x220000);
  uStack_40 = CONCAT22(uStack_40._2_2_,0x2222);
  func_0x0c5964d0(uVar2,uStack_40,0);
  func_0x0c597290(uVar2,5,0,0xfffffffc);
  FUN_0c875458(uVar2,0x2cc46ffc);
  func_0x0c595e50(uVar2,0xc74e7b1,7,0);
  func_0x0c596078(param_2,0);
  iVar3 = func_0x0c596478(param_2);
  iVar8 = 0;
  if (iVar3 != 0) {
    do {
      iVar5 = func_0x0c597210(param_2,iVar8);
      if (((iVar5 != puRam2010d24c[3]) && (iVar5 != puRam2010d24c[4])) &&
         (iVar5 != puRam2010d24c[2])) {
        func_0x0c596078(iVar5,0);
      }
      iVar8 = iVar8 + 1;
    } while (iVar3 != iVar8);
  }
  FUN_0c89e70c(param_2,1);
  (**(code **)(iRam200eade4 + 0x6c))(param_1,puRam2010d24c[3]);
  (**(code **)(iRam200eade4 + 0x6c))(param_1,puRam2010d24c[4]);
  if ((*(char *)(puRam2010d24c + 10) == '\x01') && (puRam2010d24c[2] != 0)) {
    (**(code **)(iRam200eade4 + 0x6c))(param_1);
  }
  puRam2010d24c[0x1a] = puRam2010d24c[3];
  iVar3 = func_0x0c596190();
  if (iVar3 == 0) {
    return;
  }
  (*(code *)0x1c02829d)(puRam2010d24c[3]);
  return;
}



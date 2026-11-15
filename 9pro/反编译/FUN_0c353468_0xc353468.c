//  @ 0xc353468  (thumb)

void FUN_0c353468(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  puVar4 = (undefined4 *)func_0x0c152346(param_3,param_4,uRam200d59b4);
  if (puVar4 != (undefined4 *)0x0) {
    func_0x0c35e5e0(1,0x2c709af1,0x2c709ae0,0x32,puVar4);
    uVar6 = puVar4[8];
    uVar7 = puVar4[9];
    uVar5 = *puVar4;
    uVar8 = func_0x0c35c476(uVar5,extraout_r1,uVar6,uVar7);
    if ((int)uVar8 != 0) {
      func_0x0c35baf8(uVar5,(int)((ulonglong)uVar8 >> 0x20),uVar6,uVar7);
    }
    func_0x0c14c12c(*puVar4,puVar4[0xb]);
    func_0x0c14c12c(*puVar4,puVar4[0xc]);
    puVar3 = (undefined4 *)((undefined4 *)puVar4[0x13])[1];
    puVar2 = (undefined4 *)puVar4[0x13];
    while (puVar1 = puVar3, puVar2 != puVar4 + 0x12) {
      func_0x0c14c12c(*puVar4,puVar2[-1]);
      FUN_0c3526b2(puVar2);
      func_0x0c14ad84(*puVar4,puVar2 + -1);
      puVar3 = (undefined4 *)puVar1[1];
      puVar2 = puVar1;
    }
    func_0x0c070790(puVar4);
  }
  return;
}



// FUN_0c74a3b0 @ 0xc74a3b0  (thumb)

void FUN_0c74a3b0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_30;
  
  if ((puRam2010d198 == (undefined4 *)0x0) &&
     (puRam2010d198 = (undefined4 *)func_0x0c596910(0xf4), puRam2010d198 == (undefined4 *)0x0)) {
    uVar1 = 0x2cc52434;
LAB_0c74a588:
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9e30,0x2cc87788,uVar1);
  }
  else {
    puVar5 = puRam2010d198;
    uVar1 = FUN_0c735dec(0);
    puVar5[0x38] = uVar1;
    puVar5 = puRam2010d198;
    uVar1 = (**(code **)(puRam2010d198[0x38] + 0x4c))(puRam2010d198[0x38],0,param_2);
    puVar5[0x39] = uVar1;
    puVar5 = puRam2010d198;
    uVar1 = (**(code **)(puRam2010d198[0x38] + 0x50))(puRam2010d198[0x38],0,param_2);
    puVar5[0x3a] = uVar1;
    puVar5 = puRam2010d198;
    uVar1 = (**(code **)(puRam2010d198[0x38] + 0x20))(puRam2010d198[0x38],0,param_2);
    puVar4 = puRam2010d198;
    puVar5[0x3b] = uVar1;
    *(undefined1 *)(puVar4 + 10) = param_3;
    FUN_0c749da8();
    if (puRam2010d198[0x38] == 0) {
LAB_0c74a446:
      puVar4 = (undefined4 *)puRam2010d198[0x37];
      puVar5 = puRam2010d198;
      if (puVar4 == (undefined4 *)0x0) {
        uVar1 = 0x2cc8779c;
        goto LAB_0c74a588;
      }
    }
    else {
      switch(*(undefined1 *)(puRam2010d198 + 10)) {
      case 0:
        FUN_0c74a364(puRam2010d198 + 0xb);
        puVar5 = puRam2010d198;
        puVar4 = puRam2010d198 + 0xb;
        puRam2010d198[0x37] = puVar4;
        break;
      case 1:
        FUN_0c74a364(puRam2010d198 + 0xb);
        puVar5 = puRam2010d198;
        puVar4 = puRam2010d198 + 0x16;
        puRam2010d198[0x37] = puVar4;
        break;
      case 2:
        FUN_0c74a0b4(puRam2010d198 + 0x21);
        puVar5 = puRam2010d198;
        puVar4 = puRam2010d198 + 0x21;
        puRam2010d198[0x37] = puVar4;
        break;
      case 3:
        FUN_0c74a0b4(puRam2010d198 + 0x21);
        puVar5 = puRam2010d198;
        puVar4 = puRam2010d198 + 0x2c;
        puRam2010d198[0x37] = puVar4;
        break;
      default:
        goto LAB_0c74a446;
      }
    }
    uVar8 = puVar4[1];
    uVar7 = puVar4[2];
    uVar1 = FUN_0c89e6e4(param_2,uRam2010d194,1,0,0);
    puVar4 = puRam2010d198;
    *puVar5 = uVar1;
    FUN_0c5f9860(*puVar4,0xffffff);
    FUN_0c741bdc(param_2,puRam2010d198 + 1,uVar7,uVar8);
    func_0x0c595e50(puRam2010d198[2],0xc74a101,0,1);
    func_0x0c595e50(puRam2010d198[3],0xc74a101,0,2);
    if ((*(char *)(puRam2010d198 + 9) == '\x01') && (puRam2010d198[1] != 0)) {
      func_0x0c595e50(puRam2010d198[1],0xc74a101,0,3);
    }
    uVar1 = FUN_0c8753e0(param_2);
    func_0x0c596248(uVar1,0xa0,0x58);
    func_0x0c597290(uVar1,5,0,0xfffffffc);
    FUN_0c875458(uVar1,0x2cc46ffc);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x220000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x2222);
    func_0x0c5964d0(uVar1,uStack_30,0);
    func_0x0c595e50(uVar1,0xc749ee9,7,0);
    func_0x0c596078(param_2,0);
    iVar2 = func_0x0c596478(param_2);
    iVar6 = 0;
    if (iVar2 != 0) {
      do {
        iVar3 = func_0x0c597210(param_2,iVar6);
        if (((iVar3 != puRam2010d198[2]) && (iVar3 != puRam2010d198[3])) &&
           (iVar3 != puRam2010d198[1])) {
          func_0x0c596078(iVar3,0);
        }
        iVar6 = iVar6 + 1;
      } while (iVar2 != iVar6);
    }
    (**(code **)(iRam200eade4 + 0x6c))(param_1,puRam2010d198[2]);
    (**(code **)(iRam200eade4 + 0x6c))(param_1,puRam2010d198[3]);
    if ((*(char *)(puRam2010d198 + 9) == '\x01') && (puRam2010d198[1] != 0)) {
      (**(code **)(iRam200eade4 + 0x6c))(param_1);
    }
    puRam2010d198[0x3c] = puRam2010d198[2];
    iVar2 = func_0x0c596190();
    if (iVar2 != 0) {
      (*(code *)0x1c02829d)(puRam2010d198[2]);
      return;
    }
  }
  return;
}



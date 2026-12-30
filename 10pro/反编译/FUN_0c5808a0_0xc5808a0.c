// FUN_0c5808a0 @ 0xc5808a0  (thumb)

void FUN_0c5808a0(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puStack_2c;
  
  FUN_0c130d20(6,0x2cbdf0a4,0x2cbde740,0x2cd3b174,param_1);
  uVar4 = *puRam2011d628;
  uVar2 = FUN_0c125c38(*(undefined4 *)(param_1 * 4 + 0x200db288));
  func_0x0c4c9490(uVar4,uVar2);
  iVar3 = 0;
  puStack_2c = (undefined4 *)(param_1 * 0x14 + 0x200db260);
  do {
    while( true ) {
      uVar4 = puRam2011d628[iVar3 + 1];
      uVar2 = FUN_0c125c38(*puStack_2c);
      FUN_0c408904(uVar4,0,uVar2,0,0,0);
      if (iVar3 != 0) break;
      func_0x0c4c8ef0(puRam2011d628[1],*puRam2011d628,0xe,0,8);
      iVar3 = 1;
      FUN_0c409234(puRam2011d628[1]);
      puStack_2c = puStack_2c + 1;
    }
    func_0x0c4c8ef0(puRam2011d628[iVar3 + 1],puRam2011d628[iVar3],0xe,0,8);
    iVar5 = iVar3 + 1;
    FUN_0c409234(puRam2011d628[iVar3 + 1]);
    iVar3 = iVar5;
    puStack_2c = puStack_2c + 1;
  } while (iVar5 != 5);
  iVar3 = puRam2011d628[6];
  if (iVar3 != 0) {
    bVar1 = bRam2011d639;
    if (param_1 == 0) {
      bVar1 = bRam2011d638;
    }
    if (bVar1 == 0) {
      func_0x0c4c91b0(iVar3,2);
      FUN_0c9884ec(puRam2011d628[6],0x2cbdf000);
    }
    else {
      func_0x0c4c8960(iVar3,2);
      FUN_0c9884ec(puRam2011d628[6],0x2cbdefdc);
    }
  }
  if (param_1 == 0) {
    if (bRam2011d638 != 0) {
      isArray(puRam2011d628[bRam2011d638],1);
      FUN_0c409234(puRam2011d628[bRam2011d638]);
    }
  }
  else if (bRam2011d639 != 0) {
    isArray(puRam2011d628[bRam2011d639],1);
    FUN_0c409234(puRam2011d628[bRam2011d639]);
  }
  func_0x0c4c8ef0(puRam2011d628[6],puRam2011d628[5],0xe,0,0x18);
  func_0x0c4c9420(uRam2011d624,0);
  return;
}



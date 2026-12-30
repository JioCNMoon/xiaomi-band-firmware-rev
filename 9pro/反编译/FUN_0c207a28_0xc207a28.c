// FUN_0c207a28 @ 0xc207a28  (thumb)

void FUN_0c207a28(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack_3c = param_3;
  uStack_38 = param_3;
  uStack_34 = param_2;
  FUN_0c433c14(&uStack_34,&uStack_38,&uStack_3c);
  uVar4 = uStack_34;
  uVar3 = uStack_38;
  uVar2 = uStack_3c;
  FUN_0c2078d4(&uStack_30,uStack_34,uStack_38,uStack_3c);
  iVar5 = FUN_0c474084(uStack_30,uStack_2c,uStack_28);
  iVar6 = m67_hynitron_register(uVar4,uVar3,uVar2);
  iRam200ca9d8 = FUN_0c2072d4(uVar4,uVar3,uVar2);
  bVar1 = iRam200ca9d8 == 0;
  if ((iVar5 == 0 && iVar6 == 0) && bVar1) {
    iRam200ca9d8 = 1;
  }
  if ((iVar5 != 0 || iVar6 != 0) || !bVar1) {
    iRam200ca9d8 = 2;
  }
  return;
}



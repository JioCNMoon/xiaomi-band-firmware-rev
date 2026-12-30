// LE_Set_Scan_Parameters @ 0xc39bd00  (thumb)

undefined4 LE_Set_Scan_Parameters(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar4 = uRam2cd45598;
  if (param_2 != 0x49) {
    uVar4 = 0;
  }
  iVar1 = FUN_0c110a98(uVar4,0x407,0x1b6);
  if (iVar1 < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb77c8c,0x2cb777d8,uVar4,*puVar5);
    uVar4 = 0xffffffff;
  }
  else {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    iVar2 = FUN_0c39bc5c(iVar1,param_2,&uStack_30);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb77ca4,0x2cb777d8);
    }
    FUN_0c0f9e48(iVar1);
    FUN_0c36f560();
    uVar3 = FUN_0c36f580();
    uVar6 = uStack_2c;
    uVar7 = uVar3;
    FUN_0c130d20(6,0x2cb77cb0,0x2cb777d8,uStack_30._3_1_,uStack_2c,uVar3);
    if (((uStack_2c < uVar3) || (uVar3 + 0x15180 < uStack_2c)) && (uStack_30._3_1_ == 'I')) {
      FUN_0c130d20(6,0x2cb77cd4,0x2cb777d8,uVar4,uVar6,uVar7);
      hostname(uVar4);
    }
    uVar4 = 0;
  }
  return uVar4;
}



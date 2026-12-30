// FUN_0c37c034 @ 0xc37c034  (thumb)

undefined4 FUN_0c37c034(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = uRam2cd45248;
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c43be4d) {
    uVar4 = uRam2cd45278;
    if (param_2 != 0x3d) {
      if (param_2 == 0x3e) {
        iVar2 = FUN_0c110a98(uRam2cd45248,0x407,0x1b6);
        uVar4 = uVar1;
        if (-1 < iVar2) {
          uVar5 = 0x19;
          goto LAB_0c37c06a;
        }
        goto LAB_0c37c142;
      }
      uVar4 = 0;
    }
    iVar2 = FUN_0c110a98(uVar4,0x407,0x1b6);
    if (-1 < iVar2) {
      uVar5 = 0;
LAB_0c37c06a:
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      iStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      iVar3 = FUN_0c11129c(iVar2,&uStack_30,0x18);
      if (iVar3 != 0x18) {
        uStack_30 = CONCAT13((char)param_2,0x14955);
        uStack_3c = 0;
        uStack_38 = 0;
        iStack_24 = (uint)uVar5 << 0x10;
        uStack_2c = 0;
        uStack_40 = 0;
        uStack_28 = 0;
        uStack_1c = 0;
        uStack_34 = 0;
        uStack_20 = 0x18;
        FUN_0c141fe0(0,&uStack_40);
        uStack_2c = uStack_40;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_3c = 0;
        uStack_40 = 0;
        FUN_0c141fe0(0,&uStack_40);
        uStack_28 = uStack_40;
        FUN_0c110524(iVar2,uStack_40,0,0,0);
        FUN_0c112640(iVar2,&uStack_30,0x18);
        FUN_0c0f9e48(iVar2);
        return 0xffffffff;
      }
      FUN_0c0f9e48(iVar2);
      return 0;
    }
  }
  else {
    uVar4 = (**(code **)(*param_1 + 0x48))();
    iVar2 = FUN_0c110a98(uVar4,0x407,0x1b6);
    if (-1 < iVar2) {
      if (param_2 == 0x3e) {
        uVar5 = 0x19;
      }
      else {
        uVar5 = 0;
      }
      goto LAB_0c37c06a;
    }
  }
LAB_0c37c142:
  FUN_0c130d20(3,0x2cb721b0,0x2cb73ba8,uVar4);
  return 0xffffffff;
}



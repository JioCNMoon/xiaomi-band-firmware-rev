// FUN_0c8811d0 @ 0xc8811d0  (thumb)

void FUN_0c8811d0(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  FUN_0c880f14(param_1,&iStack_30,&iStack_34);
  param_5 = param_5 * (param_4 - param_3);
  iVar5 = *(int *)(param_1 + 0x34);
  if (param_5 < 0) {
    param_5 = param_5 + 0x7fff;
  }
  uVar7 = FUN_0ca9d35c();
  uVar7 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x54442d18,0x400921fb);
  uVar1 = norflash_calib_magic_word_valid_4((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40668000)
  ;
  uVar8 = FUN_0ca9d338(iStack_34 - iVar5 / 2);
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar7 = FUN_0caa1728(uVar1);
  uVar2 = FUN_0ca9d40c((int)uVar8,uVar4,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  iVar5 = FUN_0caa49ec(uVar2);
  uVar7 = FUN_0caa69c0(uVar1);
  uVar1 = FUN_0ca9d40c((int)uVar8,uVar4,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  iVar3 = FUN_0caa49ec(uVar1);
  iVar6 = (param_3 + (param_5 >> 0xf)) / 2;
  iVar5 = (iStack_2c - iVar5) - iVar6;
  iVar3 = (iStack_30 + iVar3) - iVar6;
  *param_2 = iVar3;
  param_2[1] = iVar5;
  param_2[2] = iVar3 + iVar6 * 2 + -1;
  param_2[3] = iVar5 + iVar6 * 2 + -1;
  return;
}



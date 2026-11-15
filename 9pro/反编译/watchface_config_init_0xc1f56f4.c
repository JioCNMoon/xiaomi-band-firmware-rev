// watchface_config_init @ 0xc1f56f4  (thumb)

int watchface_config_init(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  uint uVar8;
  short asStack_2c [4];
  
  iVar2 = FUN_0c1f020a();
  sVar7 = 0;
  for (uVar8 = 0; (int)uVar8 < iVar2; uVar8 = uVar8 + 1) {
    iVar3 = AlexaResultType_ALEXA_ERROR_AUTH(param_1,uVar8 & 0xff);
    uVar4 = func_0x0c1ba7f6(iVar3,0);
    uVar5 = func_0x0c1ba810(iVar3,0);
    uVar6 = func_0x0c1ba802(iVar3,0);
    FUN_0c1d9f40(asStack_2c,*(undefined4 *)(iVar3 + 0x24),uVar4,uVar6,uVar5,0x1fff,0);
    sVar7 = asStack_2c[0] + sVar7;
  }
  sVar1 = func_0x0c1c96b0(*(undefined4 *)(param_1 + 0x24),0);
  return (int)(short)(((short)iVar2 + -1) * sVar1 + sVar7);
}



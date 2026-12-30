// FUN_0c1d1ebc @ 0xc1d1ebc  (thumb)

void FUN_0c1d1ebc(int param_1,uint param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  short sVar7;
  
  if (*(ushort *)(param_1 + 0x28) <= param_2) {
    param_2 = *(ushort *)(param_1 + 0x28) - 1;
  }
  sVar7 = (short)param_2;
  FUN_0c1bc880();
  iVar4 = FUN_0c1c073c(param_1,1);
  if (iVar4 != 0) {
    if ((*(byte *)(param_1 + 0x2c) & 0xc) == 0) {
      sVar3 = FUN_0c434ef0();
      sVar1 = FUN_0c1bb024(iVar4);
      FUN_0c1c2ca0(iVar4,(int)(short)((sVar1 + sVar3) * sVar7),param_3);
    }
    else {
      sVar1 = FUN_0c1c96b0(iVar4,0);
      sVar2 = watch_sleep(iVar4);
      iVar5 = watch_stress(param_1,0);
      sVar3 = sVar7;
      if (iVar5 == 1) {
        sVar3 = -sVar7;
      }
      FUN_0c1c26b4(iVar4,(int)(short)((sVar1 + sVar2) * sVar3),param_3);
    }
    uVar6 = FUN_0c1d1eb0(param_1);
    FUN_0c1ddce4(uVar6,param_2 & 0xffff,0x80);
    *(short *)(param_1 + 0x2a) = sVar7;
  }
  return;
}



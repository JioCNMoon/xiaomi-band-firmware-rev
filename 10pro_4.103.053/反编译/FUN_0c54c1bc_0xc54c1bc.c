// FUN_0c54c1bc @ 0xc54c1bc  (thumb)

uint FUN_0c54c1bc(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_4;
  pbVar1 = (byte *)FUN_0ca57fd4(0x181);
  if (pbVar1 == (byte *)0x0) {
    uVar3 = 0xfffffff4;
  }
  else {
    uVar2 = FUN_0c54bd0c(param_1,pbVar1,0,2,uVar5);
    if ((int)uVar2 < 0) {
LAB_0c54c240:
      FUN_0ca57f88(pbVar1);
      return uVar2;
    }
    uVar4 = (uint)*pbVar1;
    if (uVar4 < 0x80) {
      uVar3 = (uint)pbVar1[1];
      uVar2 = FUN_0c54bd0c(param_1,pbVar1,uVar2,uVar4 + uVar3 + 2,uVar5);
      if ((int)uVar2 < 0) goto LAB_0c54c240;
      if (param_2 != 0) {
        FUN_0ca4ecfc(param_2,pbVar1 + 2,0x7f);
      }
      if (param_3 != 0) {
        if (param_4 <= uVar3) {
          uVar3 = param_4;
        }
        func_0x0c595e30(param_3,pbVar1 + uVar4 + 2,uVar3);
      }
      FUN_0ca57f88(pbVar1);
    }
    else {
      FUN_0ca57f88(pbVar1);
      uVar3 = 0xfffffff9;
    }
  }
  return uVar3;
}



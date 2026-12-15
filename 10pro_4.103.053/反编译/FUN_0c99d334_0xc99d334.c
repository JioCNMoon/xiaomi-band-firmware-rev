// FUN_0c99d334 @ 0xc99d334  (thumb)

int FUN_0c99d334(uint param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  
  FUN_0c99d024();
  if (param_1 < 3) {
    uVar5 = *(undefined4 *)(param_1 * 4 + 0x2ce1209c);
  }
  else {
    uVar5 = 0;
  }
  iVar2 = FUN_0c991c3c(0);
  if (iVar2 != 0xffff) {
    FUN_0c991cb4(iVar2,param_2,uVar5,0,param_4);
    if (param_1 == 1) {
      pbVar4 = (byte *)0x2011e60c;
      iVar3 = 0x2011e610;
    }
    else if (param_1 == 2) {
      pbVar4 = (byte *)0x2011e5e0;
      iVar3 = 0x2011e5e4;
    }
    else {
      if (param_1 != 0) goto LAB_0c99d366;
      pbVar4 = (byte *)0x2011e620;
      iVar3 = 0x2011e624;
    }
    bVar1 = *pbVar4;
    *(int *)(iVar3 + (uint)bVar1 * 8) = iVar2;
    *(undefined2 *)(iVar3 + (uint)bVar1 * 8 + 4) = param_3;
    *pbVar4 = bVar1 + 1;
    FUN_0c99d00c();
    return iVar2;
  }
LAB_0c99d366:
  FUN_0c99d00c();
  return iVar2;
}


